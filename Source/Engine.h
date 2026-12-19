#pragma once
#include "Controls.h"
#include <algorithm>
#include <array>
#include <cmath>
#include <cstdint>
namespace sk {
inline double clamp(double x, double lo = 0, double hi = 1) {
  return std::clamp(x, lo, hi);
}
inline double wrap(double x) { return x - std::floor(x); }
struct Register {
  uint32_t bits = 1, start = 1, random = 1;
  int pos = 0;
  void reset(uint32_t seed) {
    bits = start = random = std::max(1u, seed & 0x7fffffffu);
    pos = 0;
  }
  float rand01() {
    random ^= random << 13;
    random ^= random >> 17;
    random ^= random << 5;
    return float(random >> 8) / 16777216.f;
  }
  int bit(int n) const { return (bits >> (std::clamp(n, 1, 31) - 1)) & 1u; }
  int source(int n) const {
    // 0 = ground, 1..31 = register, 32..38 = clock bits, 39 = high
    if(n<=0) return 0;
    if(n<=31) return bit(n);
    return n>=39?1:((pos>>(n-32))&1);
  }
  void advance(const Controls &p) {
    if (p.freeze)
      return;
    constexpr int lengths[] = {0, 16, 31, 64};
    int len = lengths[int(p.loop)];
    if (len && pos >= len)
      reset(start);
    int fb = bit(int(p.tap1)) ^ bit(int(p.tap2)) ^ int(p.xnor);
    if(p.muse){
      fb=int(p.xnor);
      for(int i=0;i<4;i++)fb^=source(int(p.selectors[i]));
    }
    if (rand01() < p.mutation)
      fb ^= 1;
    bits = ((bits << 1) | uint32_t(fb)) & 0x7fffffff;
    pos = (pos + 1) % 100000000;
  }
  // Exponentiate the affine register and xorshift transitions over GF(2).
  // Bit 31 carries the constant term of XNOR.
  static uint32_t jump(uint32_t state, uint64_t count, const Controls &p, bool rng) {
    using Map = std::array<uint32_t,32>;
    Map columns{};
    for (unsigned j=0;j<32;++j) {
      uint32_t x=1u<<j;
      if (rng) {
        x ^= x<<13; x ^= x>>17; x ^= x<<5;
        columns[j]=x;
      } else {
        Register r;
        r.bits=x;
        auto feedback=r.bit(int(p.tap1)) ^ r.bit(int(p.tap2)) ^
                      (int(p.xnor) & int(x>>31));
        columns[j]=(x&0x80000000u) | ((x<<1)&0x7fffffffu) | uint32_t(feedback);
      }
    }
    auto apply=[&](uint32_t x) {
      uint32_t out=0;
      for(unsigned j=0;x;++j,x>>=1)
        if(x&1) out ^= columns[j];
      return out;
    };
    for(;count;count>>=1) {
      if(count&1) state=apply(state);
      if(count==1) break;
      Map next{};
      for(unsigned i=0;i<32;++i) next[i]=apply(columns[i]);
      columns=next;
    }
    return state;
  }
  void seekFromReset(uint64_t pulses, const Controls &p) {
    if(p.freeze || !pulses) return;
    if(p.loop) {
      const unsigned len=p.loop==1 ? 16 : p.loop==2 ? 31 : 64;
      pulses=1+(pulses-1)%len;
    } else if(pulses>4096) {
      if(!p.muse && (p.mutation==0 || p.mutation==1)) {
        Controls q=p;
        if(p.mutation==1) q.xnor=!p.xnor;
        bits=jump(bits|0x80000000u,pulses,q,false)&0x7fffffffu;
        random=jump(random,pulses,p,true);
        pos=int(pulses%100000000);
        return;
      }
      pulses=1+(pulses-1)%4096;
    }
    for(uint64_t i=0;i<pulses;++i) advance(p);
  }
  int note(const Controls &p) const {
    int x = bit(p.bit1) * int(p.binary ? 1 : p.interval1) +
            bit(p.bit2) * int(p.binary ? 2 : p.interval2) +
            bit(p.bit3) * int(p.binary ? 4 : p.interval3) +
            bit(p.bit4) * int(p.binary ? 8 : p.interval4);
    if(p.muse){
      x=0;
      for(int i=0;i<4;++i)x|=source(int(p.selectors[4+i]))<<i;
    }
    int span = std::min(int(p.span), 12 * int(p.octaves));
    x = (x % span + span) % span;
    constexpr unsigned masks[] = {4095, 0xab5, 0x5ad, 0x4a9, 0x6ad};
    while (x > 0 && !(masks[int(p.scale)] & (1u << (x % 12))))
      --x;
    return std::clamp(int(p.root + p.transpose) + x, 0, 127);
  }
};
struct Envelope {
  double v = 0, delta = 0;
  int stage = 0;
  void on(bool retrig) {
    if (retrig)
      v = 0;
    stage = 1;
  }
  void off(double r, double sr) {
    delta = v / std::max(1., sr * r);
    stage = 3;
  }
  double run(double a, double d, double s, double sr) {
    if (stage == 1) {
      v += 1 / std::max(1., a * sr);
      if (v >= 1) {
        stage = 2;
        v = 1;
      }
    } else if (stage == 2)
      v += clamp(s - v, -1 / std::max(1., d * sr), 1 / std::max(1., d * sr));
    else if (stage == 3)
      v = std::max(0., v - delta);
    return v;
  }
};
struct VCO {
  double phase = 0, prev = 0;
  static double blep(double t, double d) {
    if (t < d) {
      t /= d;
      return 2 * t - t * t - 1;
    }
    if (t > 1 - d) {
      t = (t - 1) / d;
      return t * t + 2 * t + 1;
    }
    return 0;
  }
  double run(int w, double dt, double pw, bool sync) {
    if (sync)
      phase = 0;
    phase = wrap(phase + dt);
    double t = phase;
    pw = w == 1 ? .5 : clamp(pw, .05, .95);
    if (w == 0)
      prev = 2 * t - 1 - blep(t, dt);
    else if (w == 3)
      prev = 1 - 4 * std::abs(t - .5);
    else
      prev = (t < pw ? 1. : -1.) + blep(t, dt) - blep(wrap(t - pw), dt);
    return prev;
  }
};
struct Filter {
  double z1 = 0, z2 = 0, energy = 0;
  // TPT state variable integrators. Current limiting depends on the
  // programmed cutoff and models slew at each integrator separately.
  double run(double x, double hz, double sr, double q, double drive,
             const Controls &p) {
    double g = std::tan(3.14159265359 * hz / sr), k = 1.95 - 2.18 * q;
    double current = std::sqrt(hz / 16000.),
           bias = p.bias * (.02 + .18 * current);
    double limit = (.012 + current) * (2.2 - 2 * p.slew);
    energy += (std::abs(x) - energy) * std::min(1., 80. / sr);
    x = std::tanh(x * (1 + 6 * drive) / (1 + p.compression * energy) + bias) -
        std::tanh(bias);
    // Current-limited feedback path with different positive and negative
    // headroom. The optional voicing leaves existing patches unchanged.
    if(p.iron){
      double feedback=std::tanh(z1*(1.3+q)+bias)-std::tanh(bias);
      x=std::tanh(x*(1.1+drive)+.72*q*feedback);
      k-=.17*q;
    }
    double v = (z1 + g * (x - z2)) / (1 + g * (g + k));
    auto integrate = [&](double &z, double diff) {
      double rail=p.iron?limit*(diff>0?.55+.15*bias:.38-.12*bias):limit;
      double u = rail * std::tanh(diff / rail);
      double y = z + u;
      z = clamp(z + 2 * u, -3, 3);
      return y;
    };
    double bp = integrate(z1, v - z1), lp = integrate(z2, g * bp);
    return std::tanh((p.band ? bp : lp) * (1 + .5 * drive) + bias) -
           std::tanh(bias);
  }
};
struct Engine {
  float monitorLfo=0;
  Register reg;
  VCO a, b;
  Filter filter;
  Envelope amp, env;
  double sr = 48000, phase = 0, drift = 0, velocity = 1, held = .5, cc = 0,
         pitch = 48, dc = 0, last = 0, cut = 1200, gain = 0, dec[6] = {},
         mod[11] = {};
  uint32_t noise = 131;
  void trigger(int note, float v, const Controls &p) {
    pitch = note;
    velocity = v;
    held = reg.random / 4294967296.;
    amp.on(p.retrigger);
    env.on(p.retrigger);
  }
  void off(const Controls &p) {
    amp.off(p.r1, sr);
    env.off(p.r2, sr);
  }
  double run(const Controls &p) {
    phase = wrap(phase + p.speed / sr);
    drift = wrap(drift + .18 / sr);
    double lfo = std::sin(6.2831853 * phase),
           slow = std::sin(6.2831853 * drift);
    double e = env.run(p.a2, p.d2, p.s2, sr),
           volume = amp.run(p.a1, p.d1, p.s1, sr);
    noise = 1664525u * noise + 1013904223u;
    double white = noise / 2147483648. - 1;
    monitorLfo=float(lfo);
    double sources[] = {0,
                        lfo,
                        2 * e - 1,
                        2 * volume - 1,
                        2 * velocity - 1,
                        white,
                        2 * held - 1,
                        2 * cc - 1,
                        reg.bits / 1073741824. - 1,
                        2. * (p.muse?reg.source(int(p.selectors[0])):reg.bit(p.bit1)) - 1,
                        2. * (p.muse?reg.source(int(p.selectors[1])):reg.bit(p.bit2)) - 1,
                        2. * (p.muse?reg.source(int(p.selectors[2])):reg.bit(p.bit3)) - 1,
                        2. * (p.muse?reg.source(int(p.selectors[3])):reg.bit(p.bit4)) - 1,
                        p.muse?2.*reg.source(int(p.selectors[4]))-1:p.interval1 / 24.,
                        p.muse?2.*reg.source(int(p.selectors[5]))-1:p.interval2 / 24.,
                        p.muse?2.*reg.source(int(p.selectors[6]))-1:p.interval3 / 24.,
                        p.muse?2.*reg.source(int(p.selectors[7]))-1:p.interval4 / 24.};
    std::fill_n(mod, 11, 0.);
    auto route = [&](int src, int dest, double amount) {
      mod[dest] +=
          amount * (src < 17 ? sources[src] : 2 * reg.bit(src - 16) - 1);
    };
    route(p.source1, p.dest1, p.amount1);
    route(p.source2, p.dest2, p.amount2);
    route(p.source3, p.dest3, p.amount3);
    route(p.source4, p.dest4, p.amount4);
    double hz = clamp(p.cutoff * std::exp2(e * p.env + 5 * mod[5]), 20,
                      std::min(16000., sr * .42));
    cut += (hz - cut) * std::min(1., 500 / sr);
    double mix = clamp(p.mix + mod[2]), fm = clamp(p.fm + mod[4]);
    auto rate = [&](double tune) {
      return 440 * std::exp2((pitch - 69 + tune + mod[1] * 12) / 12) / (4 * sr);
    };
    double da = rate(12 * p.oct1 + p.semi1 + .01 * p.fine1 +
                     slow * p.drift1 * .2),
           db = rate(12 * p.oct2 + p.semi2 + .01 * p.fine2 -
                     slow * p.drift2 * .23);
    for (int j = 0; j < 4; ++j) {
      double old = a.phase;
      double x = a.run(p.wave1, clamp(da * (1 + fm * b.prev * .85), 1e-7, .44),
                       p.pw1 + .45 * lfo * p.pwm1 + mod[3], false);
      double y =
          b.run(p.wave2, clamp(db * (1 + fm * x * .85), 1e-7, .44),
                p.pw2 + .45 * lfo * p.pwm2 + mod[3], p.hard && a.phase < old);
      double z = filter.run(
          (1 - mix) * x * p.gain1 + mix * y * p.gain2 + p.noise * white, cut,
          4 * sr, clamp(p.res + mod[6], 0, .96), clamp(p.drive + mod[7]), p);
      for (auto &d : dec) {
        d += .51 * (z - d);
        z = d;
      }
    }
    gain += (clamp(p.level + mod[8]) - gain) * std::min(1., 400 / sr);
    double raw = std::tanh(dec[5] * volume * (1 + p.velocity * (velocity - 1)) *
                           gain * 1.35);
    raw = .85 * std::tanh(raw);
    dc = raw - last + (1 - 45 / sr) * dc;
    last = raw;
    return clamp(dc, -.999, .999);
  }
};
} // namespace sk

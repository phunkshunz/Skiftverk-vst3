#pragma once
#include "Controls.h"
#include <algorithm>
#include <string>
namespace factory {
struct Family {
  const char *name;
  int root, w1, w2, detune;
  float cutoff, res, drive, fm, env, decay, sustain;
  int rate;
};
inline constexpr Family families[] = {
    {"Foundry Bass", 28, 0, 2, 0, 270, .56, .67, .13, 2, .14, .42, 2},
    {"Acid Wire", 34, 0, 1, 12, 460, .88, .45, .08, 3.8, .18, .1, 4},
    {"Tunnel Seq", 36, 2, 0, 7, 740, .61, .41, .06, 1.5, .27, .33, 3},
    {"Deep Motor", 25, 1, 3, 0, 330, .48, .54, .19, 1.2, .36, .6, 2},
    {"Rivet", 48, 2, 1, 10, 2100, .76, .58, .74, 2, .056, .02, 4},
    {"Binary Bells", 54, 3, 3, 7, 3800, .54, .18, .39, 1, .52, .15, 2},
    {"Polar Drone", 30, 0, 2, 7, 530, .59, .4, .06, .68, 1.4, .84, 1},
    {"Broken Logic", 39, 2, 1, -5, 1660, .79, .69, .72, -1.7, .3, .38, 3},
    {"Raw Voltage", 36, 0, 0, 0, 2600, .32, .69, .13, .9, .42, .71, 2},
    {"Red Filter", 33, 1, 0, 12, 850, .9, .61, .05, 2.1, .3, .26, 4},
    {"Resonant Edge", 41, 3, 0, 7, 1050, .96, .48, .03, 1.6, .32, .31, 2},
    {"Micro Pulse", 40, 2, 3, 0, 810, .35, .2, .06, 2.3, .087, .11, 4},
    {"Copper Reed", 50, 2, 0, -12, 1460, .65, .26, .23, .6, .51, .56, 1},
    {"Arc Sync", 35, 0, 2, 11, 1900, .59, .47, .41, 1.4, .22, .29, 4},
    {"Cold Chimes", 60, 3, 1, -5, 3200, .81, .21, .33, -.74, .77, .1, 2},
    {"Subharmonic", 26, 3, 0, 12, 180, .46, .54, .08, 1.65, .21, .47, 2}};
struct Theme {
  const char *name;
  int seed, tap, loop, scale, a, b, c, d, gateBit;
  float gate, timbre, drift;
};
inline constexpr Theme scenes[] = {
    {"Anchor", 5781, 28, 1, 2, 0, 3, 7, 12, 0, .71, .78, .11},
    {"Lattice", 24987, 18, 2, 4, 2, 5, 7, 10, 3, .47, 1.14, .33},
    {"Spiral", 9743, 13, 3, 3, 3, 5, 9, 12, 7, .38, 1.46, .18},
    {"Glass", 52271, 25, 2, 1, 4, 7, 12, 14, 0, .86, 1.8, .44},
    {"Rift", 31519, 22, 0, 0, 1, -5, 7, 11, 4, .27, 1.22, .24},
    {"Shadow", 12187, 6, 1, 3, 0, 0, 5, 10, 1, .56, .51, .37},
    {"Orbit", 47415, 3, 3, 4, 2, 3, 7, 14, 6, .66, .92, .58},
    {"Flood", 64391, 24, 0, 2, 1, 2, 5, 8, 0, .94, 1.36, .71}};
inline std::string name(int id) {
  return std::string(families[id / 8].name) + " / " + scenes[id % 8].name;
}
inline Controls make(int id) {
  auto f = families[id / 8];
  auto a = scenes[id % 8];
  Controls p;
  int k = id % 8, g = id / 8;
  p.seed = (a.seed + g * 43) | 3;
  p.tap2 = a.tap;
  p.xnor = k == 4;
  p.loop = a.loop;
  p.scale = a.scale;
  p.root = f.root;
  p.interval1 = a.a;
  p.interval2 = a.b;
  p.interval3 = a.c;
  p.interval4 = a.d;
  p.bit1 = 1 + k;
  p.bit2 = 4 + k;
  p.bit3 = 9 + g % 4;
  p.bit4 = 14 + k;
  p.restBit = g == 6 ? 0 : a.gateBit;
  p.gate = g == 6 ? 1 : a.gate;
  p.mutation = k == 7 ? .024f : 0;
  p.multiply = f.rate;
  p.divide = g == 6 ? 4 : k == 6 ? 2 : 1;
  p.span = g == 0 || g == 15 ? 12 : 24;
  p.wave1 = f.w1;
  p.wave2 = f.w2;
  p.semi2 = f.detune;
  p.fine2 = k * 3 - 9;
  p.hard = g == 13 || g == 4;
  p.fm = f.fm;
  p.mix = .25f + k * .065f;
  p.pw1 = .28f + .04f * k;
  p.pwm2 = a.drift;
  p.drift2 = a.drift;
  p.noise = g == 4 ? .14f : g == 7 ? .07f : .006f;
  p.cutoff = f.cutoff * a.timbre;
  p.res = f.res;
  p.drive = f.drive;
  p.env = f.env;
  p.band = g == 4 || g == 10 || g == 12;
  p.bias = .13f + .09f * k;
  p.slew = .76f - .06f * k;
  p.a1 = g == 6 ? .74f : g == 12 ? .05f : .003f;
  p.d1 = f.decay;
  p.r1 = g == 6 ? 2.4f : g == 5 || g == 14 ? .75f : .09f;
  p.s1 = f.sustain;
  p.d2 = f.decay * .7f;
  p.s2 = .12f;
  p.source1 = 1;
  p.dest1 = 5;
  p.amount1 = a.drift * .38f;
  p.speed = .12f + .25f * k;
  p.source2 = 6;
  p.dest2 = k % 2 ? 2 : 7;
  p.amount2 = .16f;
  p.source3 = 17 + k;
  p.dest3 = 3;
  p.amount3 = .08f;
  p.source4 = 2;
  p.dest4 = 4;
  p.amount4 = g == 4 ? .22f : .04f;
  p.level = .62f;
  return p;
}
} // namespace factory
namespace factory {
inline constexpr int classic = 12, count = classic + 128;
inline const char *const originals[] = {"Industrial Bass",
                                        "Acid",
                                        "Hypnotic Sequences",
                                        "Dark Techno",
                                        "Metallic Percussion",
                                        "Generative Melodies",
                                        "Drones",
                                        "Experimental",
                                        "Raw Analog",
                                        "Polivoks Resonance",
                                        "Self-Oscillation",
                                        "Minimal Techno"};
inline std::string title(int id) {
  return id < classic ? originals[id] : name(id - classic);
}
inline Controls program(int id) {
  if (id >= classic)
    return make(id - classic);
  Controls p;
  switch (id + 1) {
  case 1:
    p.seed = 347 | 65;
    p.loop = 0.0f;
    p.wave2 = 0.0f;
    p.root = 28.0f;
    p.drive = 0.15f;
    p.res = 0.42f;
    p.cutoff = 300.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 2.0f;
    p.scale = 0.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.1f;
    p.band = 0.0f;
    p.r1 = 0.12f;
    break;
  case 2:
    p.seed = 1318 | 65;
    p.loop = 1.0f;
    p.wave2 = 1.0f;
    p.root = 36.0f;
    p.drive = 0.21f;
    p.res = 0.85f;
    p.cutoff = 452.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 4.0f;
    p.scale = 1.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.12000000000000001f;
    p.band = 0.0f;
    p.r1 = 0.12f;
    break;
  case 3:
    p.seed = 2289 | 65;
    p.loop = 2.0f;
    p.wave2 = 2.0f;
    p.root = 43.0f;
    p.drive = 0.27f;
    p.res = 0.58f;
    p.cutoff = 604.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 2.0f;
    p.scale = 2.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.14f;
    p.band = 0.0f;
    p.r1 = 0.12f;
    break;
  case 4:
    p.seed = 3260 | 65;
    p.loop = 3.0f;
    p.wave2 = 3.0f;
    p.root = 31.0f;
    p.drive = 0.32999999999999996f;
    p.res = 0.41f;
    p.cutoff = 756.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 2.0f;
    p.scale = 3.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.16f;
    p.band = 0.0f;
    p.r1 = 0.12f;
    break;
  case 5:
    p.seed = 4231 | 65;
    p.loop = 0.0f;
    p.wave2 = 0.0f;
    p.root = 53.0f;
    p.drive = 0.39f;
    p.res = 0.8f;
    p.cutoff = 908.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 1.0f;
    p.fm = 0.55f;
    p.divide = 1.0f;
    p.multiply = 2.0f;
    p.scale = 4.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.18f;
    p.band = 1.0f;
    p.r1 = 0.12f;
    break;
  case 6:
    p.seed = 5202 | 65;
    p.loop = 1.0f;
    p.wave2 = 1.0f;
    p.root = 48.0f;
    p.drive = 0.44999999999999996f;
    p.res = 0.25f;
    p.cutoff = 1060.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 2.0f;
    p.scale = 0.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.2f;
    p.band = 0.0f;
    p.r1 = 0.12f;
    break;
  case 7:
    p.seed = 6173 | 65;
    p.loop = 2.0f;
    p.wave2 = 2.0f;
    p.root = 29.0f;
    p.drive = 0.51f;
    p.res = 0.3f;
    p.cutoff = 1212.0f;
    p.gate = 1.0f;
    p.restBit = 0.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 4.0f;
    p.multiply = 2.0f;
    p.scale = 1.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.22f;
    p.band = 0.0f;
    p.r1 = 3.0f;
    break;
  case 8:
    p.seed = 7144 | 65;
    p.loop = 3.0f;
    p.wave2 = 3.0f;
    p.root = 39.0f;
    p.drive = 0.57f;
    p.res = 0.68f;
    p.cutoff = 1364.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 1.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 2.0f;
    p.scale = 2.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.24000000000000002f;
    p.band = 0.0f;
    p.r1 = 0.12f;
    break;
  case 9:
    p.seed = 8115 | 65;
    p.loop = 0.0f;
    p.wave2 = 0.0f;
    p.root = 32.0f;
    p.drive = 0.63f;
    p.res = 0.39f;
    p.cutoff = 1516.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 2.0f;
    p.scale = 3.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.26f;
    p.band = 0.0f;
    p.r1 = 0.12f;
    break;
  case 10:
    p.seed = 9086 | 65;
    p.loop = 1.0f;
    p.wave2 = 1.0f;
    p.root = 36.0f;
    p.drive = 0.6900000000000001f;
    p.res = 0.87f;
    p.cutoff = 1668.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 2.0f;
    p.scale = 4.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.28f;
    p.band = 1.0f;
    p.r1 = 0.12f;
    break;
  case 11:
    p.seed = 10057 | 65;
    p.loop = 2.0f;
    p.wave2 = 2.0f;
    p.root = 43.0f;
    p.drive = 0.75f;
    p.res = 0.96f;
    p.cutoff = 1820.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 2.0f;
    p.scale = 0.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.30000000000000004f;
    p.band = 0.0f;
    p.r1 = 0.12f;
    break;
  case 12:
    p.seed = 11028 | 65;
    p.loop = 3.0f;
    p.wave2 = 3.0f;
    p.root = 36.0f;
    p.drive = 0.8099999999999999f;
    p.res = 0.53f;
    p.cutoff = 1972.0f;
    p.gate = 0.45f;
    p.restBit = 8.0f;
    p.hard = 0.0f;
    p.fm = 0.06f;
    p.divide = 1.0f;
    p.multiply = 4.0f;
    p.scale = 1.0f;
    p.source1 = 1.0f;
    p.dest1 = 5.0f;
    p.amount1 = 0.32f;
    p.band = 0.0f;
    p.r1 = 0.12f;
    break;
  }
  return p;
}
} // namespace factory

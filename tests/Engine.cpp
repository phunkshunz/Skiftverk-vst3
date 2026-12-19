#include "../Source/Engine.h"
#include <cassert>
int main() {
  Controls p;
  for (int k = 1; k <= 3; k++)
    for (int x = 0; x < 2; x++) {
      sk::Register r;
      r.reset(53);
      p.loop = k;
      p.xnor = x;
      unsigned seq[64];
      int n = k == 1 ? 16 : k == 2 ? 31 : 64;
      for (int i = 0; i < 2 * n; i++) {
        unsigned before = r.bits;
        r.advance(p);
        if (i < n) {
          assert((r.bits & 1) == (((before >> 30) ^ (before >> 27) ^ x) & 1));
          seq[i] = r.bits;
        } else
          assert(seq[i - n] == r.bits);
        assert(r.note(p) >= p.root && r.note(p) < p.root + p.span);
      }
    }
  for (int sr : {44100, 48000, 96000, 192000}) {
    sk::Engine e;
    e.sr = sr;
    p.res = .96;
    p.drive = 1;
    p.hard = 1;
    p.fm = 1;
    p.level = 1;
    e.trigger(64, 1, p);
    double energy = 0;
    for (int i = 0; i < sr; ++i) {
      p.cutoff = i % 1024 < 512 ? 35 : 16000;
      p.band = (i / 4096) % 2;
      p.wave1 = (i / 8000) % 4;
      double v = e.run(p);
      assert(std::isfinite(v) && std::abs(v) < 1);
      energy += v * v;
    }
    assert(energy > .01);
  }
}

#include "../Source/Engine.h"
#include <cassert>
int main() {
  Controls p;
  p.muse = 1;
  p.scale = 0;
  p.restBit = 0;
  p.root = 36;
  sk::Register r;
  r.reset(5);
  assert(r.source(0) == 0 && r.source(39) == 1);
  assert(r.note(p) == 37);
  p.selectors[0] = 1;
  p.selectors[1] = 3;
  p.selectors[2] = 39;
  p.selectors[3] = 0;
  r.advance(p);
  assert(r.bits == 11 && r.source(32) == 1);
  for (int j = 0; j < 4; ++j)
    p.selectors[4 + j] = 39;
  assert(r.note(p) == 51);
  for (int sr : {44100, 48000, 96000, 192000}) {
    sk::Engine a, b;
    a.sr = b.sr = sr;
    p.drive = 1;
    p.res = .96;
    p.slew = 1;
    a.trigger(43, .9f, p);
    b.trigger(43, .9f, p);
    double delta = 0;
    for (int i = 0; i < sr; ++i) {
      p.band = (i / 4096) % 2;
      p.cutoff = i % 1024 < 512 ? 35 : 16000;
      p.iron = 0;
      double x = a.run(p);
      p.iron = 1;
      double y = b.run(p);
      assert(std::isfinite(y) && std::abs(y) <= 1);
      delta += std::abs(y - x);
    }
    assert(delta > 1);
  }
}

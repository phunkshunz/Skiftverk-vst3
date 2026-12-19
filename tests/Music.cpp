#include "../Source/Engine.h"
#include <cassert>
int main() {
  Controls p;
  sk::Register a, b;
  a.reset(1);
  p.bit1 = 1;
  p.bit2 = p.bit3 = p.bit4 = 31;
  p.scale = 0;
  p.interval1 = 7;
  assert(a.note(p) == 43);
  p.bit1 = 5;
  assert(a.note(p) == 36);
  p.bit1 = 1;
  p.interval1 = 6;
  p.scale = 1;
  assert(a.note(p) == 41);
  p.freeze = 1;
  a.advance(p);
  assert(a.bits == 1);
  p.freeze = 0;
  p.mutation = .25f;
  for (int k = 1; k <= 31; k++) {
    p.tap1 = k;
    p.tap2 = 32 - k;
    a.reset(91237);
    b.reset(91237);
    for (int j = 0; j < 8000; ++j) {
      a.advance(p);
      b.advance(p);
      assert(a.bits == b.bits && a.note(p) == b.note(p));
    }
  }
  sk::Filter f0, f1;
  double energy = 0;
  for (int i = 0; i < 48000; ++i) {
    auto input = i % 13 < 3 ? 1. : -1.;
    p.bias = 0;
    p.slew = 0;
    double x = f0.run(input, 1200, 192000, .91, 1, p);
    p.bias = 1;
    p.slew = 1;
    double y = f1.run(input, 1200, 192000, .91, 1, p);
    energy += std::abs(y - x);
  }
  assert(energy > 1.);
}

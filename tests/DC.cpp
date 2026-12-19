#include "../Source/Engine.h"
#include "../Source/Factory.h"
#include <string>
int main() {
  for (int k = 0; k < factory::count; ++k) {
    if (std::string(factory::title(k)) != "Tunnel Seq / Anchor") continue;
    auto p = factory::program(k);
    sk::Engine e;
    e.sr = 48000;
    e.reg.reset(p.seed);
    double sum = 0, peak = 0;
    for (int j = 0; j < 480000; ++j) {
      if (j % 6000 == 0) {
        e.reg.advance(p);
        if (!p.restBit || e.reg.bit(p.restBit))
          e.trigger(e.reg.note(p), .92f, p);
      }
      if (j % 6000 == int(5999 * p.gate)) e.off(p);
      double v = e.run(p);
      if (!std::isfinite(v)) return 1;
      sum += v;
      peak = std::max(peak, std::abs(v));
    }
    return std::abs(sum / 480000) > .002 || peak < .01;
  }
  return 2;
}

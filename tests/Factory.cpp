#include "../Source/Factory.h"
#include "../Source/Engine.h"
#include <cassert>
#include <cstdint>
#include <iostream>
#include <set>
int main() {
  std::set<std::string> names;
  std::set<uint64_t> renders;
  for (int id = 0; id < factory::count; id++) {
    auto p = factory::program(id);
    assert(names.insert(factory::title(id)).second);
    uint64_t hash = 1469598103934665603ULL;
    double energy = 0;
    auto sample = [&](double v) {
      assert(std::isfinite(v) && std::abs(v) <= 1.0001);
      energy += v * v;
      hash = (hash ^ uint32_t(int(v * 100000))) * 1099511628211ULL;
    };
    sk::Engine e;
    e.reg.reset(uint32_t(p.seed));
    for (int j = 0; j < 32768; ++j) {
      if (j % 2048 == 0) {
        e.reg.advance(p);
        if (!p.restBit || e.reg.bit(p.restBit))
          e.trigger(e.reg.note(p), .92f, p);
      }
      if (j % 2048 == int(2047 * p.gate))
        e.off(p);
      sample(e.run(p));
    }
    if (!(energy > .000001 && renders.insert(hash).second)) {
      std::cerr << "Silent or duplicate: " << factory::title(id) << " "
                << energy << "\n";
      return 1;
    }
  }
  std::cout << renders.size() << " distinct renders\n";
}
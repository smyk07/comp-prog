#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#include <algorithm>

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

// constexpr u32 LIMIT = 500'000;

std::vector<std::pair<u32, u32>> ids;

u64 product = 1;

i32 main() {

  for (u32 i = 0; i < 1961; i++) {
    u32 id = io.read<u32>();

    auto it = std::find_if(ids.begin(), ids.end(),
                           [id](const auto i) { return i.first == id; });

    if (it != ids.end()) {
      it->second++;
    } else {
      ids.push_back({id, 1});
    }
  }

  std::sort(ids.begin(), ids.end(),
            [](const auto a, const auto b) { return a.second < b.second; });

  product = ids[0].first * ids[1].first * ids[2].first;

  io.write(product);

  io.newline();

  return 0;
}

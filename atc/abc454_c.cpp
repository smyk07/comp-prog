/*
 * https://atcoder.jp/contests/abc454/tasks/abc454_c
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"
#include <unordered_set>

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 300'016;

u64 n, m;
u32 a, b;

clix::svec<std::vector<u32>, LIMIT> g{};

std::unordered_set<u32> r{0};
std::unordered_set<u32> rn{0};

i32 main() {
  std::tie(n, m) = io.read<u64, 2>();

  while (m-- > 0) {
    std::tie(a, b) = io.read<u32, 2>();
    g[a - 1].push_back(b - 1);
  }

  while (!rn.empty()) {
    auto i = *rn.begin();
    rn.erase(rn.begin());

    for (const auto j : g[i]) {
      if (!r.contains(j))
        r.insert(j), rn.insert(j);
    }
  }

  io.write(r.size());

  return 0;
}

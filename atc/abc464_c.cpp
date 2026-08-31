/*
 * https://atcoder.jp/contests/abc464/tasks/abc464_c
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 300'016;

u32 n, m;
clix::svec<std::tuple<u32, u32, u32>, LIMIT> bs;

u32 uc{0};
clix::svec<u32, LIMIT> ccs{};
clix::svec<std::vector<std::pair<u32, u32>>, LIMIT> ds;

i32 main() {
  std::tie(n, m) = io.read<u32, 2>();

  for (u32 i = 0; i < n; i++)
    bs.push_back(io.read<u32, 3>());

  for (const auto &[a, d, b] : bs) {
    auto ic = (d == 1) ? b : a;

    if (ccs[ic] == 0)
      uc++;
    ccs[ic]++;

    if (d > 1 && a != b) {
      ds[d].push_back({a, b});
    }
  }

  for (u32 i = 1; i <= m; i++) {
    for (const auto &[a, b] : ds[i]) {
      ccs[a]--;
      if (ccs[a] == 0)
        uc--;

      if (ccs[b] == 0)
        uc++;
      ccs[b]++;
    }

    io.write(uc), io.newline();
  }

  return 0;
}

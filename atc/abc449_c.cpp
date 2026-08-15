/*
 * https://atcoder.jp/contests/abc467/tasks/abc449_c
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 500'000;

u64 n, l, r;
clix::svec<char, LIMIT> s{};

u64 cidx;
clix::svec<clix::svec<u32, LIMIT>, 26> clists{};
u64 al{0}, ar{0};

u64 res{0};

i32 main() {
  std::tie(n, l, r) = io.read<u64, 3>();
  io.read(s, n);

  for (u64 i = 0; i < n; i++) {
    cidx = s[i] - 96 - 1;
    clists[cidx].push_back(i + 1);
  }

  for (u32 c = 0; c < 26; c++) {
    const auto &cl = clists[c];

    for (u32 b = 0; b < cl.size(); b++) {
      while (al < b && cl[b] - cl[al] > r) {
        al++;
      }

      while (ar < b && cl[b] - cl[ar] >= l) {
        ar++;
      }

      res += ar - al;
    }

    al = 0, ar = 0;
  }

  io.write(res);

  return 0;
}

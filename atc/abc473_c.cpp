/*
 * https://atcoder.jp/contests/abc473/tasks/abc473_c
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"
#include <algorithm>

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 200'016;

u64 n, k;
u64 a, max;

clix::svec<u64, LIMIT> cs;

u64 res{0};

i32 main() {
  std::tie(n, k) = io.read<u64, 2>();

  while (n-- > 0) {
    io.read(a);
    cs[a]++;
  }

  max = *std::ranges::max_element(cs.begin() + 1, cs.begin() + k + 1);

  for (u32 i = 1; i <= k; i++) {
    if (cs[i] + 1 >= max)
      res++;
  }

  io.write(res);

  return 0;
}

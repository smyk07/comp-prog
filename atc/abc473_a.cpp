/*
 * https://atcoder.jp/contests/abc473/tasks/abc473_a
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"
#include <numeric>

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 105;

u32 n;
clix::svec<u16, LIMIT> as;

u64 res{0};

i32 main() {
  io.read(n);
  for (int i = 0; i < n; i++)
    as.push_back(io.read<u16>());

  res = std::accumulate(as.begin() + n / 2, as.end(), 0);

  io.write(res), io.newline();

  return 0;
}

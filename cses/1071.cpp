/*
 * https://cses.fi/problemset/task/1071
 */

#include "io.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u64 LIMIT = 100'000;

u64 t, y, x;

u64 m, d;

i32 main() {
  io.read(t);

  while (t-- > 0) {
    std::tie(y, x) = io.read<u64, u64>();

    m = std::max(x, y);
    d = m * m - (m - 1);

    if (x == y) {
      io.write(d), io.newline();
      continue;
    }

    if (m % 2 == 0) {
      if (x < y)
        io.write(d + (y - x)), io.newline();
      else
        io.write(d - (x - y)), io.newline();
    } else {
      if (x > y)
        io.write(d + (x - y)), io.newline();
      else
        io.write(d - (y - x)), io.newline();
    }
  }

  return 0;
}

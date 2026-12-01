/*
 * https://cses.fi/problemset/task/1072
 */

#include "io.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u64 LIMIT = 100'000;

u64 n;

auto solve = [] [[gnu::always_inline]] (const u64 x) -> u64 {
  auto x2 = x * x;

  auto a = x2 * x2;
  auto b = 9 * x2;
  auto c = 24 * x;
  auto d = ((a - b) + c) - 16;

  return d / 2;
};

i32 main() {
  io.read(n);

  for (u64 i = 1; i <= n; i++) {
    io.write(solve(i)), io.newline();
  }

  return 0;
}

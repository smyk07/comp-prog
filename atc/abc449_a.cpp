/*
 * https://atcoder.jp/contests/abc467/tasks/abc449_a
 */

#include "io.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 500000;

constexpr f80 PI = 3.141592653589793;

u64 d;

i32 main() {
  io.read(d);

  io.write((PI * d * d) / 4);

  return 0;
}

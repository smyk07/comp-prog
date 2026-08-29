/*
 * https://atcoder.jp/contests/abc473/tasks/abc473_b
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 108;

u32 n;
u32 a;
u32 t{0};

clix::svec<u16, LIMIT> map;

u64 res{0};

i32 main() {
  io.read(n);

  for (u32 i = 0; i < n; i++) {
    a = io.read<u32>();
    map[a]++;
  }

  for (u32 i = 1; i < LIMIT; i++) {
    t = map[i] % 2;
    res += i * t;
    t = 0;
  }

  io.write(res);

  return 0;
}

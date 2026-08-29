/*
 * https://cses.fi/problemset/task/1068
 */

#include "io.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u64 LIMIT = 1'000'000;

u64 h;

i32 main() {
  io.read(&h);

  io.write(h);
  io.space();

  while (h != 1) {
    if (h % 2 == 0)
      h /= 2;
    else
      h = (h * 3) + 1;

    io.write(h);
    io.space();
  }

  return 0;
}

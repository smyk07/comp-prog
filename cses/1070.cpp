/*
 * https://cses.fi/problemset/task/1070
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u64 LIMIT = 1'000'000;

u64 n;

clix::svec<u32, LIMIT> p{};

i32 main() {
  io.read(n);

  if (n == 1) {
    io.write(1);
    return 0;
  }

  if (n <= 3) {
    io.write("NO SOLUTION");
    return 0;
  }

  if (n == 4) {
    io.write("2 4 1 3");
    return 0;
  }

  p.resize(n);

  auto eit = p.begin();
  auto mit = p.begin() + (p.size() / 2);

  for (u64 i = n; i > 0; i--) {
    if (i % 2 == 0)
      *eit = i, eit++;
    else
      *mit = i, mit++;
  }

  for (auto i : p)
    io.write(i), io.space();

  return 0;
}

/*
 * https://atcoder.jp/contests/abc472/tasks/abc472_a
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 105;

clix::svec<char, LIMIT> s;

i32 main() {
  io.read(s, LIMIT);

  for (u32 i = 0; s[i] != '\0'; i++) {
    if (s[i] == 'A')
      continue;

    s[i] = '.';
  }

  io.write(s.get_sv()), io.newline();

  return 0;
}

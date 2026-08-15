/*
 * https://atcoder.jp/contests/abc467/tasks/abc449_b
 */

#include "io.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 100;

u64 h, w, q;
u64 qi, rc;

i32 main() {
  std::tie(h, w, q) = io.read<u64, 3>();

  while (q-- > 0) {
    std::tie(qi, rc) = io.read<u64, 2>();

    if (qi == 1) {
      io.write(rc * w), io.newline();
      h -= rc;
    } else {
      io.write(rc * h), io.newline();
      w -= rc;
    }
  }

  return 0;
}

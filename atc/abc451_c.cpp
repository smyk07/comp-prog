/*
 * https://atcoder.jp/contests/abc451/tasks/abc451_c
 */

#include "io.hpp"
#include "types.hpp"

#include <map>

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u64 LIMIT = 300'016;

u64 q;
u64 qi, xy;

std::map<u64, u64> ts;

u64 res{0};

i32 main() {
  io.read(q);

  while (q-- > 0) {
    std::tie(qi, xy) = io.read<u64, 2>();

    if (qi == 1) {
      ts[xy]++, res++;
    } else {
      auto tit = ts.begin();
      while (tit != ts.end() && tit->first <= xy) {
        res -= tit->second;
        tit = ts.erase(tit);
      }
    }

    io.write(res), io.newline();
  }

  return 0;
}

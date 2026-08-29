/*
 * https://atcoder.jp/contests/abc461/tasks/abc462_b
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u64 LIMIT = 105;

u32 n, k, r;

clix::svec<clix::svec<u32, LIMIT>, LIMIT> gifts{};

int main(void) {
  io.read(n);

  for (u32 i = 0; i < n; i++) {
    io.read(k);

    while (k-- > 0) {
      io.read(r);
      gifts[r - 1].push_back(i + 1);
    }

    k = 0;
  }

  for (u32 i = 0; i < n; i++) {
    auto &p = gifts[i];
    io.write(p.size()), io.space();

    for (auto g : p) {
      io.write(g), io.space();
    }

    io.newline();
  }

  return 0;
}

/*
 * https://atcoder.jp/contests/abc472/tasks/abc472_b
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#include <cstdlib>
#include <limits>
#include <numeric>

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 105;

u64 n, l;
clix::svec<u64, LIMIT> ls;

u64 len{0};
u64 pli{0};
i64 diff{0};

i64 res{std::numeric_limits<i64>::max()};

i32 main() {
  io.read(n);

  while (n-- > 0) {
    io.read(l);
    ls.push_back(l);
  }

  len = std::accumulate(ls.begin(), ls.end(), 0);

  for (auto li : ls) {
    diff = std::abs(2 * static_cast<i64>(li + pli) - static_cast<i64>(len));
    pli = li + pli;

    if (res > diff)
      res = diff;
  }

  io.write(res);

  return 0;
}

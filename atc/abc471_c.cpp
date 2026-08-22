/*
 * https://atcoder.jp/contests/abc467/tasks/abc471_c
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 300000;

u64 n;
i64 a;
clix::svec<i64, LIMIT> as{};
i64 dl{0}, dr{0}, r{0}, l{0}, p{0};

u64 res{0};

i32 main() {
  io.read(n);

  while (n-- > 0) {
    io.read(a);
    as.push_back(a);
  }

  std::sort(as.begin(), as.end());

  while (r < as.size() && as[r] <= 0) {
    r++;
  }
  l = r - 1;

  while (l >= 0 || r < as.size()) {
    if (l >= 0 && r < as.size()) {
      dl = std::abs(as[l] - p);
      dr = std::abs(as[r] - p);

      if (dl <= dr)
        res += dl, p = as[l--];
      else
        res += dr, p = as[r++];
    } else if (l >= 0) {
      dl = std::abs(as[l] - p);
      res += dl, p = as[l--];
    } else {
      dr = std::abs(as[r] - p);
      res += dr, p = as[r++];
    }

    dl = 0, dr = 0;
  }

  io.write(res);

  return 0;
}

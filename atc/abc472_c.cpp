/*
 * https://atcoder.jp/contests/abc472/tasks/abc472_c
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 200'000;

u64 n, m, k;

u64 ai;
clix::svec<std::pair<u64, bool>, LIMIT> as{};

u64 csum{0};

i32 main() {
  std::tie(n, m, k) = io.read<u64, 3>();

  for (u64 i = 0; i < n; i++) {
    io.read(ai);
    as.push_back({ai, false});
  }

  for (u64 i = 0; i < n; i++) {
    /*
    auto tit = (as.begin() + i);
    auto rmit = std::max((tit - m + 1), as.begin());

    csum = [rmit, tit]() -> u64 {
      u64 sum{0};

      for (auto a = rmit; a != tit; a++) {
        const auto [cal, eaten] = *a;
        if (eaten)
          sum += cal;
      }

      sum += tit->first;

      return sum;
    }();
    */

    if (i >= m && as[i - m].second)
      csum -= as[i - m].first;

    if (i > 0 && as[i - 1].second)
      csum += as[i - 1].first;

    if (csum + as[i].first > k)
      io.write("No");
    else {
      io.write("Yes");
      as[i].second = true;
    }
    io.newline();
  }

  return 0;
}

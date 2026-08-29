/*
 * https://atcoder.jp/contests/abc473/tasks/abc473_d
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 300'016;

u64 n, k;

clix::svec<u64, 16> ans;

i32 main() {
  std::tie(n, k) = io.read<u64, 2>();

  auto solve = [](this const auto &recurse, u64 i, u64 lk) -> void {
    if (i == n) {
      if (lk % n == 0) {
        ans[n] = lk / n;

        for (u32 j = 1; j <= n; j++) {
          io.write(ans[j]);
          (j == n) ? io.newline() : io.space();
        }
      }
      return;
    }

    u64 max = lk / i;
    for (u64 val = 0; val <= max; val++) {
      ans[i] = val;
      recurse(i + 1, lk - val * i);
    }
  };

  solve(1, k);

  return 0;
}

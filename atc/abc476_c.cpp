#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 500'000;

u64 n;

clix::svec<u64, LIMIT> as;

u64 i1, i2, i3;

i32 main() {
  io.read(n);
  io.read(as, n);

  for (u64 i = 0; i < n; i++) {
    auto x = as[i];

    if (x > i1)
      i3 = i2, i2 = i1, i1 = x;
    else if (x > i2)
      i3 = i2, i2 = x;
    else if (x > i3)
      i3 = x;

    if (i < 2) [[unlikely]]
      continue;

    io.write(i3), io.newline();
  }

  return 0;
}

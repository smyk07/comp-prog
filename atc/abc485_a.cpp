#include "io.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 10;

i32 main() {
  const auto [a, b] = io.read<i8, 2>();

  if ((a >> 8) == (b >> 8))
    io.write("Yes");
  else
    io.write("No");

  io.newline();

  return 0;
}

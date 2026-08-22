/*
 * https://atcoder.jp/contests/abc467/tasks/abc471_a
 */

#include "io.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 500000;

i64 a, b;

constexpr std::string_view ni = "Nine";
constexpr std::string_view ne = "Nein";

i32 main() {
  std::tie(a, b) = io.read<i64, 2>();

  auto cond1 = (a + b) == 9;
  auto cond2 = (a - b) == 9;
  auto cond3 = (a * b) == 9;
  bool cond4 = (b != 0 && a % b == 0 && a / b == 9);
  bool cond5 = (a != 0 && b % a == 0 && b / a == 9);

  if (cond1 || cond2 || cond3 || cond4 || cond5)
    io.write(ni);
  else
    io.write(ne);

  return 0;
}

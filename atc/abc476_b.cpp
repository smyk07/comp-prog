#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#include <string_view>

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 100;

i32 main() {
  const auto [n, s, t] = io.read<u64, std::string_view, std::string_view>();
  auto b = true;

  for (u64 i = 0; i < n; i++) {
    if (t[i] == '*')
      continue;

    if (t[i] != s[i])
      b = false;
  }

  if (b)
    io.write("Yes");
  else
    io.write("No");

  io.newline();

  return 0;
}

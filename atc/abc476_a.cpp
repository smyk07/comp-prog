#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"
#include <string_view>

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 10;

i32 main() {
  const auto s = io.read<std::string_view>();

  if (s.back() == 'e') {
    io.write(s);
    io.write('r');
  } else {
    io.write(s);
    io.write("er");
  }

  io.newline();

  return 0;
}

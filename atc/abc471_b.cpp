/*
 * https://atcoder.jp/contests/abc467/tasks/abc471_b
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#include <algorithm>
#include <unordered_map>

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 100;

u64 h;
std::string s;
clix::svec<std::string, LIMIT> ss{};

std::unordered_map<std::string, u64> sm;

u64 res{0};

i32 main() {
  io.read(h);

  while (h-- > 0) {
    io.read(s);
    std::transform(s.begin(), s.end(), s.begin(),
                   [](auto c) { return std::tolower(c); });
    ss.push_back(s);
    s.clear();
  }

  for (auto const &s : ss) {
    sm[s]++;
  }

  res =
      std::max_element(sm.begin(), sm.end(), [](const auto &a, const auto &b) {
        return a.second < b.second;
      })->second;

  io.write(res);

  return 0;
}

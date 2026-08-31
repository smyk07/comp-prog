/*
 * https://atcoder.jp/contests/abc455/tasks/abc455_b
 */

#include "io.hpp"
#include "svec.hpp"
#include "types.hpp"

#pragma GCC optimize("O2,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

constexpr u32 LIMIT = 16;

u32 h, w;
clix::svec<clix::svec<char, LIMIT>, LIMIT> box{};
bool sym = true;

u32 res{0};

i32 main() {
  std::tie(h, w) = io.read<u32, 2>();

  for (u32 i = 0; i < h; i++)
    io.read(box[i], w);

  for (u32 h1 = 0; h1 < h; h1++) {
    for (u32 h2 = h1; h2 < h; h2++) {

      for (u32 w1 = 0; w1 < w; w1++) {
        for (u32 w2 = w1; w2 < w; w2++) {

          sym = true;

          for (u32 i = h1; i <= h2 && sym; i++) {
            for (u32 j = w1; j <= w2; j++) {
              if (box[i][j] != box[h1 + h2 - i][w1 + w2 - j])
                sym = false;
            }
          }

          if (sym)
            res++;
        }
      }

      //
    }
  }

  io.write(res);

  return 0;
}

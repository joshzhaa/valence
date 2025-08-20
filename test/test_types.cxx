#include <array>
#include <cassert>
#include <print>

import types;

namespace {
  auto add(u16 a, i32 b) -> i64 {
    return i64{a} + i64{b};
  }
}

auto main() -> int {
  static_assert(sizeof(i8) == 1);
  static_assert(sizeof(i16) == 2);
  static_assert(sizeof(i32) == 4);
  static_assert(sizeof(i64) == 8);

  static_assert(sizeof(u8) == 1);
  static_assert(sizeof(u16) == 2);
  static_assert(sizeof(u32) == 4);
  static_assert(sizeof(u64) == 8);

  assert(add(u16{123}, i32{-21}) == i64{102});

  std::array<int, 13>;
}

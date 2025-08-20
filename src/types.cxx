/*
 * Provides globally scoped standard width integer typedefs.
 * Naming:
 *  1. i = signed integer, u = unsignged integer
 *  2. x is {8, 16, 32, 64} -> integer type is x bits wide
 *  3. f = fastest int at least x bits, s = smallest supported int at least x bits, <none> = exactly x bits
 *
 * Design:
 *  - Should these types be in the global namespace?
 *    * Decision: global, conciseness outweighs name collision concerns for these types.
 *  - Should the default integer be exactly the requested size (or more portable)?
 *    * Decision: C++ (and other langs) use exact widths as their default, align with cultural norm here.
 */

module;

#include <concepts>
#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <stdfloat>

export module types;

export {
  /* Signed integer types */
  using i8 = std::int8_t;
  using i16 = std::int16_t;
  using i32 = std::int32_t;
  using i64 = std::int64_t;

  using i8f = std::int_fast8_t;
  using i16f = std::int_fast16_t;
  using i32f = std::int_fast32_t;
  using i64f = std::int_fast64_t;

  using i8s = std::int_least8_t;
  using i16s = std::int_least16_t;
  using i32s = std::int_least32_t;
  using i64s = std::int_least64_t;

  /* Unsigned integer types */
  using u8 = std::uint8_t;
  using u16 = std::uint16_t;
  using u32 = std::uint32_t;
  using u64 = std::uint64_t;

  using u8f = std::uint_fast8_t;
  using u16f = std::uint_fast16_t;
  using u32f = std::uint_fast32_t;
  using u64f = std::uint_fast64_t;

  using u8s = std::uint_least8_t;
  using u16s = std::uint_least16_t;
  using u32s = std::uint_least32_t;
  using u64s = std::uint_least64_t;

  /* Size types */
  using usize = std::size_t;
  // return value of std::ssize
  using isize = std::common_type_t<std::ptrdiff_t, std::make_signed_t<usize>>;

  // TODO: add floats

  namespace vale {
    /* Naming fixes for concepts */
    template<typename T>
    concept Integer = std::integral<T>;

    template<typename T>
    concept Float = std::floating_point<T>;

    template<typename T>
    concept Number = std::is_arithmetic_v<T>;
  }
}

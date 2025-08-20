# About
Valence (vale::) is a C++ "standard library" that I'm handrolling for fun. It's a work in progress.

The goal is to imagine what if a C++ standard library was created today. Many features will however,
reflect my personal preferences.

# Design

1. Interfaces
  - C++20 concepts for all interfaces
2. Allocators
  - Always take an allocator if you allocate memory
  - Provide an allocator library to support this
3. Errors
  - Always specify noexcept or noexcept(condition), prefer noexcept
    - Even though noexcept(false) is the default, prefer explicit over implicit in this case.
  - Provide throwing APIs when applicable and convenient.
  - Don't handle unrecoverable errors. Abort when client code can't possibly handle the error.
    - e.g. don't do `std::bad_alloc`.
4. Readability
  - Library code should be comprehensible, though it usually isn't.
  - Client code that uses the library should be readable by default.
  - concepts "implemented" by classes are listed together as static_assert statements in ctor.
    - static_assert needs to be inside of a function so that the rest of the class is already instantiated.
5. Sensible defaults
  - Prefer isize over usize
    - less bug prone in client code
    - overflows and underflows trigger UB, so compiler can conclude they never happen -> optimization.
      - Example of signed integer optimization: https://godbolt.org/z/84dse9xGT

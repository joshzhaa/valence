module;

#include <concepts>

export module buffer;

import types;

export namespace vale {

  template<typename BufferType, typename ValType>
  concept Buffer = requires(BufferType buffer) {
    { buffer[0] } -> std::same_as<ValType&>;
    { buffer.size() } -> std::same_as<isize>;
  };

  /* Stack allocated buffer */
  template<typename T, isize Size>
  class StackBuffer {
    T data_[Size];

    static_assert(Size > 0, "StackBuffer size must be greater than 0");
  public:
    StackBuffer() noexcept {
      static_assert(Buffer<StackBuffer, T>, "StackBuffer Implements Buffer Concept");
    }

    StackBuffer(StackBuffer const& other) noexcept {
      // TODO: impl
      other;
    }

    auto size() const noexcept -> isize { return Size; }
    auto operator[](isize i) noexcept -> T& { return data_[i]; }
    auto operator[](isize i) const noexcept -> T const& { return data_[i]; }
  };

}

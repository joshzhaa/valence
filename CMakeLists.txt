cmake_minimum_required(VERSION 3.31.6 FATAL_ERROR)
project(valence LANGUAGES CXX)

if (NOT CMAKE_CXX_COMPILER_ID STREQUAL "Clang")
  message(FATAL_ERROR "Unsupported compiler, only Clang is supported")
endif()

add_compile_options(
  -Weverything
  -Wno-c++98-compat
  -fno-exceptions
  -fno-rtti
)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(valence)
target_sources(valence
  PUBLIC
  FILE_SET CXX_MODULES
  FILES
  src/types.cxx
  src/buffer.cxx
)

add_executable(test_types
  test/test_types.cxx
)
target_link_libraries(test_types
  valence
)

add_executable(test_buffer
  test/test_buffer.cxx
)
target_link_libraries(test_buffer
  valence
)

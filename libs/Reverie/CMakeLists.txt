cmake_minimum_required(VERSION 3.25)

project(Reverie)

enable_testing()

add_library(reverie-common INTERFACE)
add_library(reverie::common ALIAS reverie-common)
target_include_directories(reverie-common INTERFACE
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_subdirectory(src)

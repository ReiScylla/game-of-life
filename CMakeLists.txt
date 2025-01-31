cmake_minimum_required(VERSION 3.25)

project(game-of-life)

enable_testing()

add_library(game-of-life-common INTERFACE)
add_library(gol::common ALIAS game-of-life-common)
target_include_directories(game-of-life-common INTERFACE
  ${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_subdirectory(src)
add_subdirectory(libs/Reverie)

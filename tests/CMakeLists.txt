find_package(GTest CONFIG REQUIRED)

add_executable(game-of-life-tests)

target_sources(game-of-life-tests PRIVATE
  gridTests.cpp
)

target_link_libraries(game-of-life-tests PRIVATE
  gol::grid
  gol::common
  GTest::gtest
  GTest::gtest_main
)

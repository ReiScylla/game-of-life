find_package(GTest CONFIG REQUIRED)

add_executable(game-of-life-tests)

target_sources(game-of-life-tests PRIVATE
  gridTests.cpp
  neighborTests.cpp
)

target_link_libraries(game-of-life-tests PRIVATE
  gol::grid
  gol::logic
  gol::common
  GTest::gtest
  GTest::gtest_main
)

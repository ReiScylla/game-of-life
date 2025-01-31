find_package(SDL3 REQUIRED CONFIG REQUIRED COMPONENTS SDL3-static)

add_executable(game-of-life-runner)

target_sources(game-of-life-runner
  PRIVATE
  main.cpp
)

target_link_libraries(game-of-life-runner
  PRIVATE
  SDL3::SDL3
  gol::common
  reverie::reverie
)

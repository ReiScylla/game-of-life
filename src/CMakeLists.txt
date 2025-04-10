set(SFML_STATIC_LIBRARIES TRUE)
find_package(SFML 3 REQUIRED COMPONENTS Graphics)

add_executable(game-of-life-runner)

target_sources(game-of-life-runner
  PRIVATE
  main.cpp
)

target_link_libraries(game-of-life-runner
  PRIVATE
  SFML::Graphics
  gol::common
  gol::renderer
  gol::logic
  gol::grid
)

add_subdirectory(grid)
add_subdirectory(logic)
add_subdirectory(renderer)

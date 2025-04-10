
set(SFML_STATIC_LIBRARIES TRUE)
find_package(SFML 3 REQUIRED COMPONENTS Graphics)

add_library(renderer OBJECT)
add_library(gol::renderer ALIAS renderer)

target_sources(renderer PRIVATE
  renderer.h
  renderer.cpp
)

target_link_libraries(renderer
  PUBLIC
  gol::grid
  PRIVATE
  gol::common
  SFML::Graphics
)


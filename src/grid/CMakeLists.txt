add_library(game-of-life-grid OBJECT)
add_library(gol::grid ALIAS game-of-life-grid)
set_target_properties(game-of-life-grid PROPERTIES LINKER_LANGUAGE CXX)

target_sources(game-of-life-grid PRIVATE
  data.h
  renderProperties.h
)

target_link_libraries(game-of-life-grid PRIVATE
  gol::common
)

add_library(grid OBJECT)
add_library(gol::grid ALIAS grid)
set_target_properties(grid PROPERTIES LINKER_LANGUAGE CXX)

target_sources(grid PRIVATE
  data.h
  renderProperties.h
  inBounds.h
)

target_link_libraries(grid PRIVATE
  gol::common
)

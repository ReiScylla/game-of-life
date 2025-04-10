add_library(logic OBJECT)
add_library(gol::logic ALIAS logic)
set_target_properties(logic PROPERTIES LINKER_LANGUAGE CXX)

target_sources(logic PRIVATE
  tick.h
)

target_link_libraries(logic PRIVATE
  gol::common
  gol::grid
)

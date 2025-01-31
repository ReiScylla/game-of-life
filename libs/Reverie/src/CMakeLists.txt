find_package(SDL3 REQUIRED CONFIG REQUIRED COMPONENTS SDL3-static)

add_library(reverie)

add_library(reverie::reverie ALIAS reverie)

target_sources(reverie
  PUBLIC
  ../include/Reverie/shader.h

  PRIVATE
  shader.cpp
)

target_link_libraries(reverie
  PUBLIC
  SDL3::SDL3
  reverie::common
)

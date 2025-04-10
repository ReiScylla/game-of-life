#pragma once

#include <array>
#include <grid/inBounds.h>
#include <type_traits>

namespace gol::grid {

template <long unsigned int t>
concept PositiveNumber = (t > 0);

template <typename T>
concept GridType = requires(T t) {
  std::is_integral_v<decltype(T::width)>;
  std::is_integral_v<decltype(T::height)>;
  {std::begin(t.cells)};
  {std::end(t.cells)};
};

/// @brief Container to hold all cells in the world.
/// @tparam numRows Number or rows set statically at compile time. Must be
/// greater then 0.
/// @tparam numColumns Number or rows set statically at compile time. Must be
/// greater then 0.
template <unsigned int Width, unsigned int Height>
requires PositiveNumber<Width> && PositiveNumber<Height>
struct Data {
  std::array<std::array<bool, Width>, Height> cells{};
  static constexpr unsigned int width = Width;
  static constexpr unsigned int height = Height;
};

struct CellPosition {
  unsigned int x{};
  unsigned int y{};
};

inline void SetCell(CellPosition&& position, bool value, GridType auto& grid) {
  if (gol::grid::InBounds(position.x, {0, grid.width}) &&
      gol::grid::InBounds(position.y, {0, grid.height})) {
    grid.cells[position.y][position.x] = value;
  }
}

inline void ToggleCell(CellPosition&& position, GridType auto& grid) {
  if (gol::grid::InBounds(position.x, {0, grid.width}) &&
      gol::grid::InBounds(position.y, {0, grid.height})) {
    grid.cells.at(position.y).at(position.x) =
        !grid.cells.at(position.y).at(position.x);
  }
}

} // namespace gol::grid

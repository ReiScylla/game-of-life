#pragma once
#include <algorithm>
#include <grid/data.h>
#include <grid/inBounds.h>
#include <ranges>

namespace gol::logic {

struct CellPosition {
  unsigned int x;
  unsigned int y;
};
namespace internal {
struct Offset {
  int x{};
  int y{};
};
} // namespace internal

inline unsigned int SumNeighbors(CellPosition&& position,
                                 const gol::grid::GridType auto& data) {
  constexpr std::array<internal::Offset, 8> offsets({{-1u, -1u},
                                                     {0u, -1u},
                                                     {1u, -1u},
                                                     {-1u, 0u},
                                                     {1u, 0u},
                                                     {-1u, 1u},
                                                     {0u, 1u},
                                                     {1u, 1u}});

  auto sum = 0u;
  for (const auto& offset : offsets) {
    const auto cellPositionX = position.x + static_cast<unsigned int>(offset.x);
    const auto cellPositionY = position.y + static_cast<unsigned int>(offset.y);
    if (cellPositionX < data.width && cellPositionY < data.height) {
      if (data.cells.at(cellPositionY).at(cellPositionX)) {
        sum++;
      }
    }
  }

  return sum;
}

/// @brief Run game of life simulation for 1 iteration cycle. A second data copy
/// is necessary for double buffering.
/// @param data Grid containing iterated data.
/// @param dataPrevious Grid to move old data to.
inline void Tick(gol::grid::GridType auto& data,
                 gol::grid::GridType auto& oldData) {
  data.cells.swap(oldData.cells);

  bool alive{};
  for (const auto positionX : std::ranges::iota_view{0u, data.width}) {
    for (const auto positionY : std::ranges::iota_view{0u, data.height}) {
      const auto sum = SumNeighbors({positionX, positionY}, oldData);
      if (oldData.cells.at(positionY).at(positionX) == false) {
        const auto shouldReproduce = sum == 3;
        data.cells.at(positionY).at(positionX) = shouldReproduce;
        continue;
      }
      switch (sum) {
      case 0 ... 1:
        alive = false;
        break;

      case 2 ... 3:
        alive = true;
        break;

      case 4 ... 8:
        alive = false;
        break;

      default:
        break;
      }
      data.cells.at(positionY).at(positionX) = alive;
    }
  }
}
} // namespace gol::logic

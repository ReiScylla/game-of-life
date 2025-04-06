#include <vector>

namespace gol::Grid {

template <unsigned int rows, unsigned int columns> struct Data {
  std::array<std::array<bool, rows>, columns> cells{false};
};

} // namespace gol::Grid

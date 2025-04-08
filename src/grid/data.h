#include <array>

namespace gol::grid {

template <unsigned int numRows, unsigned int numColumns> struct Data {
  std::array<std::array<bool, numColumns>, numRows> cells{};
  const unsigned int rows = numRows;
  const unsigned int columns = numColumns;
};

} // namespace gol::grid

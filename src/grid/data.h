#include <vector>

namespace gol::grid {

template <typename T>
concept PositiveNumber = std::is_arithmetic_v<T> {
  { a > 0 } -> std::convertible_to<bool>;
};

template <PositiveNumber numRows, PositiveNumber numColumns> struct Data {
  std::array<std::array<bool, numRows>, numColumns> cells{false};
  const unsigned int rows = numRows;
  const unsigned int columns = numColumns;
};

} // namespace gol::grid

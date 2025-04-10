#pragma once
namespace gol::grid {

struct NumericBounds {
  unsigned int lower{};
  unsigned int upper{};
};

inline bool InBounds(unsigned int value, NumericBounds bounds) {
  return value >= bounds.lower && value <= bounds.upper;
}

} // namespace gol::grid

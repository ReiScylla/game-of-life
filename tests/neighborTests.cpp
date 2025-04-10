#include <grid/data.h>
#include <gtest/gtest.h>
#include <logic/tick.h>

// empty
TEST(NeighborTests, Empty) {
  gol::grid::Data<3, 3> grid{};

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 0u;
  EXPECT_EQ(result, expected);
}

// 0 neighbor
TEST(NeighborTests, Zero) {
  gol::grid::Data<3, 3> grid{};

  grid.cells.at(1).at(1) = true;

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 0u;
  EXPECT_EQ(result, expected);
}

// 1 neighbor
TEST(NeighborTests, One) {
  gol::grid::Data<3, 3> grid{};

  grid.cells.at(1).at(1) = true;
  grid.cells.at(0).at(0) = true;

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 1u;
  EXPECT_EQ(result, expected);
}

// 2 neighbor
TEST(NeighborTests, Two) {
  gol::grid::Data<3, 3> grid{};

  grid.cells.at(1).at(1) = true;
  grid.cells.at(0).at(0) = true;
  grid.cells.at(0).at(1) = true;

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 2u;
  EXPECT_EQ(result, expected);
}

// 3 neighbor
TEST(NeighborTests, Three) {
  gol::grid::Data<3, 3> grid{};

  grid.cells.at(1).at(1) = true;
  grid.cells.at(0).at(0) = true;
  grid.cells.at(0).at(1) = true;
  grid.cells.at(0).at(2) = true;

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 3u;
  EXPECT_EQ(result, expected);
}

// 4 neighbor
TEST(NeighborTests, Four) {
  gol::grid::Data<3, 3> grid{};

  grid.cells.at(1).at(1) = true;
  grid.cells.at(0).at(0) = true;
  grid.cells.at(0).at(1) = true;
  grid.cells.at(0).at(2) = true;
  grid.cells.at(1).at(0) = true;

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 4u;
  EXPECT_EQ(result, expected);
}

// 5 neighbor
TEST(NeighborTests, Five) {
  gol::grid::Data<3, 3> grid{};

  grid.cells.at(1).at(1) = true;
  grid.cells.at(0).at(0) = true;
  grid.cells.at(0).at(1) = true;
  grid.cells.at(0).at(2) = true;
  grid.cells.at(1).at(0) = true;
  grid.cells.at(1).at(2) = true;

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 5u;
  EXPECT_EQ(result, expected);
}

// 6 neighbor
TEST(NeighborTests, Six) {
  gol::grid::Data<3, 3> grid{};

  grid.cells.at(1).at(1) = true;
  grid.cells.at(0).at(0) = true;
  grid.cells.at(0).at(1) = true;
  grid.cells.at(0).at(2) = true;
  grid.cells.at(1).at(0) = true;
  grid.cells.at(1).at(2) = true;
  grid.cells.at(2).at(0) = true;

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 6u;
  EXPECT_EQ(result, expected);
}

// 7 neighbor
TEST(NeighborTests, Seven) {
  gol::grid::Data<3, 3> grid{};

  grid.cells.at(1).at(1) = true;
  grid.cells.at(0).at(0) = true;
  grid.cells.at(0).at(1) = true;
  grid.cells.at(0).at(2) = true;
  grid.cells.at(1).at(0) = true;
  grid.cells.at(1).at(2) = true;
  grid.cells.at(2).at(0) = true;
  grid.cells.at(2).at(1) = true;

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 7u;
  EXPECT_EQ(result, expected);
}

// 8 neighbor
TEST(NeighborTests, Eight) {
  gol::grid::Data<3, 3> grid{};

  grid.cells.at(1).at(1) = true;
  grid.cells.at(0).at(0) = true;
  grid.cells.at(0).at(1) = true;
  grid.cells.at(0).at(2) = true;
  grid.cells.at(1).at(0) = true;
  grid.cells.at(1).at(2) = true;
  grid.cells.at(2).at(0) = true;
  grid.cells.at(2).at(1) = true;
  grid.cells.at(2).at(2) = true;

  const auto result = gol::logic::SumNeighbors({1, 1}, grid);

  constexpr auto expected = 8u;
  EXPECT_EQ(result, expected);
}

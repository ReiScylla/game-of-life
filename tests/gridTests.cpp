#include <grid/data.h>
#include <gtest/gtest.h>

TEST(GridTests, NoSize) {
  gol::grid::Data<0, 0> grid{};

  EXPECT_EQ(grid.rows, 0);
  EXPECT_EQ(grid.columns, 0);
}

TEST(GridTests, Sized) {
  gol::grid::Data<8, 16> grid{};

  EXPECT_EQ(grid.rows, 8);
  EXPECT_EQ(grid.columns, 16);
}

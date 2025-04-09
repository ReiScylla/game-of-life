#include <grid/data.h>
#include <gtest/gtest.h>

TEST(GridTests, NoSize) {
  gol::grid::Data<1, 1> grid{};

  EXPECT_EQ(grid.width, 1);
  EXPECT_EQ(grid.height, 1);
}

TEST(GridTests, Sized) {
  gol::grid::Data<8, 16> grid{};

  EXPECT_EQ(grid.width, 8);
  EXPECT_EQ(grid.height, 16);
}

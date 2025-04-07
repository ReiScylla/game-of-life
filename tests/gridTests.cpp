#include <grid/data.h>
#include <gtest/gtest.h>

TEST(GridTests, NoSize) {
  gol::grid::Data<0, 0> grid{};

  EXPECT_EQ(grid.rows, 0);
  EXPECT_EQ(grid.columns, 0);
}

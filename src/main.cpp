#include <SFML/Graphics.hpp>
#include <grid/data.h>
#include <logic/tick.h>
#include <optional>
#include <print>
#include <renderer/renderer.h>

int main() {

  gol::grid::Data<64u, 32u> grid{};
  std::ignore = grid;
  gol::grid::RenderProperties renderProperties{.cellSize = 24.0f};

  gol::renderer::Renderer renderer(grid, renderProperties);

  renderer.registerAction(sf::Keyboard::Key::Space,
                          []() { std::println("Test"); });

  renderer.registerClick([&grid, &renderProperties](const auto mousePosition) {
    const auto cellX =
        static_cast<unsigned int>(mousePosition.x / renderProperties.cellSize);
    const auto cellY =
        static_cast<unsigned int>(mousePosition.y / renderProperties.cellSize);
    gol::grid::ToggleCell({cellX, cellY}, grid);
  });

  renderer.run(grid, renderProperties);

  return 0;
}

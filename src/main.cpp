#include <SFML/Graphics.hpp>
#include <grid/data.h>
#include <optional>
#include <print>

int main() {

  gol::grid::Data<512, 512> grid{};
  std::ignore = grid;
  auto window = sf::RenderWindow(sf::VideoMode({800u, 600u}), "GameOfLife");
  window.setFramerateLimit(144);

  while (window.isOpen()) {
    while (const std::optional event = window.pollEvent()) {
      if (event->is<sf::Event::Closed>()) {
        window.close();
      }
    }

    window.clear();
    window.display();
  }

  return 0;
}

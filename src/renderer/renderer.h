#pragma once

#include <SFML/Graphics.hpp>
#include <functional>
#include <grid/data.h>
#include <grid/renderProperties.h>
#include <ranges>
#include <unordered_map>

namespace gol::renderer {
struct Position {
  unsigned int x{};
  unsigned int y{};
};

class Renderer {
public:
  inline Renderer(const gol::grid::GridType auto& data,
                  const gol::grid::RenderProperties renderProperties)
      : window{sf::RenderWindow(
            sf::VideoMode({data.width * static_cast<unsigned int>(
                                            renderProperties.cellSize),
                           data.height * static_cast<unsigned int>(
                                             renderProperties.cellSize)}),
            "GameOfLife")},
        renderWidth{static_cast<float>(data.width) * renderProperties.cellSize},
        renderHeight{static_cast<float>(data.height) *
                     renderProperties.cellSize} {}

  inline void run(const gol::grid::GridType auto& grid,
                  const gol::grid::RenderProperties& properties) {
    while (this->window.isOpen()) {
      while (const std::optional event = this->window.pollEvent()) {
        if (event->is<sf::Event::Closed>()) {
          this->window.close();
        } else if (const auto* keyPressed =
                       event->getIf<sf::Event::KeyPressed>()) {
          if (keybinds.contains(keyPressed->code)) {
            keybinds.at(keyPressed->code)();
          }
        } else if (const auto* click =
                       event->getIf<sf::Event::MouseButtonPressed>()) {
          const auto windowPosition = this->window.mapPixelToCoords(
              {click->position.x, click->position.y});
          this->clickAction(windowPosition);
        }
      }
      this->window.clear();
      this->renderCells(grid, properties);
      this->renderOverlay(grid, properties);
      this->window.display();
    }
  }

  void registerAction(sf::Keyboard::Key key,
                      std::function<void(void)>&& action);
  void registerClick(std::function<void(sf::Vector2f)>&& action);

private:
  inline void
  renderOverlay(const gol::grid::GridType auto& grid,
                const gol::grid::RenderProperties& renderProperties) {
    // Handle horizontal lines.
    sf::RectangleShape rowLine({this->renderWidth, 1.0f});
    rowLine.setFillColor(sf::Color::White);
    for (const auto index : std::views::counted(0u, grid.height)) {
      rowLine.setPosition(
          {0.0f, static_cast<float>(index) * renderProperties.cellSize});
      this->window.draw(rowLine);
    }

    // Handle vertical lines.
    sf::RectangleShape columnLine({1.0f, this->renderHeight});
    columnLine.setFillColor(sf::Color::White);
    for (const auto index : std::views::counted(0u, grid.width)) {
      columnLine.setPosition(
          {static_cast<float>(index) * renderProperties.cellSize, 0.0f});
      this->window.draw(columnLine);
    }
  }

  inline void renderCells(const gol::grid::GridType auto& grid,
                          const gol::grid::RenderProperties& renderProperties) {

    sf::RectangleShape cellShape(
        {renderProperties.cellSize, renderProperties.cellSize});
    cellShape.setFillColor(sf::Color::White);
    for (const auto indexX : std::views::counted(0u, grid.width)) {
      for (const auto indexY : std::views::counted(0u, grid.height)) {
        if (grid.cells.at(indexY).at(indexX) == true) {
          cellShape.setPosition(
              {static_cast<float>(indexX) * renderProperties.cellSize,
               static_cast<float>(indexY) * renderProperties.cellSize});
          this->window.draw(cellShape);
        }
      }
    }
  }

  sf::RenderWindow window;
  std::unordered_map<sf::Keyboard::Key, std::function<void(void)>> keybinds{};
  std::function<void(const sf::Vector2f)> clickAction{};
  const float renderWidth{};
  const float renderHeight{};
};

// Render cells

} // namespace gol::renderer

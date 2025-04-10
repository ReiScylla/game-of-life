#include <renderer/renderer.h>

void gol::renderer::Renderer::registerAction(
    sf::Keyboard::Key key, std::function<void(void)>&& action) {
  this->keybinds.emplace(key, action);
}

void gol::renderer::Renderer::registerClick(
    std::function<void(const sf::Vector2f)>&& action) {
  this->clickAction = action;
}

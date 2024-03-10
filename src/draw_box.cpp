#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>

void DrawBox(sf::RenderWindow& window, const sf::RectangleShape& box) {
  window.draw(box);
}

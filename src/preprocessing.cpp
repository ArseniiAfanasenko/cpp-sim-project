#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>
#include <IMPLEMENTED/preprocessing.hpp>

sf::RectangleShape CreateBox() {
  sf::RectangleShape box(sf::Vector2f(1180, 620));
  box.setFillColor(sf::Color::Black);
  box.setOutlineThickness(5.f);
  box.setOutlineColor(sf::Color::Cyan);
  box.setPosition(50.f, 50.f);
  return box;
}

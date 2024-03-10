#include <IMPLEMENTED/standard_molecule.hpp>
#include <IMPLEMENTED/collision_handler.hpp>
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/System/Vector2.hpp>

void StandardMolecule::Draw(sf::RenderWindow& window) {
  sf::CircleShape temp(radius);
  temp.setFillColor(sf::Color::Green);
  temp.setPosition(center - sf::Vector2f{radius, radius});
  window.draw(temp);
}

void StandardMolecule::Move(size_t index, float deltaTime,
                            const std::vector<MoleculeTemplate*>& others,
                            const sf::RectangleShape& borders) {
  velocity += acceleration * deltaTime;
  center += velocity * deltaTime;
  HandleBoxCollision(index, others, borders);
}
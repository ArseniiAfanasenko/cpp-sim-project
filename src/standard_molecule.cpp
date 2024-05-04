#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/System/Vector2.hpp>

#include <IMPLEMENTED/standard_molecule.hpp>

void StandardMolecule::Draw(Engine& engine) {
  sf::CircleShape temp(radius);
  temp.setFillColor(sf::Color::Green);
  temp.setPosition(center - sf::Vector2f{radius, radius});
  engine.window.draw(temp);
}

void StandardMolecule::Move(size_t index, Engine& engine) {
  velocity += acceleration * engine.deltaTime;
  center += velocity * engine.deltaTime;
  engine.HandleBoxCollision(index);
}
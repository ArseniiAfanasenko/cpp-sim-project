#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/System/Vector2.hpp>

#include <IMPLEMENTED/standard_molecule.hpp>

void StandardMolecule::standard_draw(Engine& engine, sf::Color color) {
  sf::CircleShape temp(radius);
  temp.setFillColor(color);
  temp.setPosition(center - sf::Vector2f{radius, radius});
  engine.window.draw(temp);
}

void StandardMolecule::standard_move(size_t index, Engine& engine) {
  velocity += acceleration * engine.deltaTime;
  center += velocity * engine.deltaTime;
  engine.HandleBoxCollision(index);
}

void StandardMolecule::Draw(Engine& engine) {
  standard_draw(engine);
}

void StandardMolecule::Move(size_t index, Engine& engine) {
  standard_move(index, engine);
}
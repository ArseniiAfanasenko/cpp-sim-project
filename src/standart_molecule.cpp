#include <IMPLEMENTED/standard_molecule.hpp>
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>

void StandardMolecule::Draw(sf::RenderWindow& window) {
  sf::CircleShape temp(radius);
  temp.setFillColor(sf::Color::Green);
  temp.setPosition(center);
  window.draw(temp);
}

void StandardMolecule::Move(const std::vector<MoleculeTemplate*>& others,
                            const sf::RectangleShape& borders,
                            double deltaTime) {
  return;
}
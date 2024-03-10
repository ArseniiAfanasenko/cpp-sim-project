#include <INTERFACES/DrawableMolecule.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>
#include <INTERFACES/MoleculeTemplate.hpp>
#include <IMPLEMENTED/preprocessing.hpp>
#include <IMPLEMENTED/standard_molecule.hpp>
#include <vector>

sf::RectangleShape CreateBox() {
  sf::RectangleShape box(sf::Vector2f(1180, 620));
  box.setFillColor(sf::Color::Black);
  box.setOutlineThickness(5.f);
  box.setOutlineColor(sf::Color::Cyan);
  box.setPosition(50.f, 50.f);
  return box;
}

std::vector<MoleculeTemplate*> SetupMolecules(uint num_molecules) {
  std::vector<MoleculeTemplate*> molecules(num_molecules);

  for (size_t i = 0; i < num_molecules; ++i) {
    molecules[i] = dynamic_cast<DrawableMolecule*>(new StandardMolecule(sf::Vector2f(500, 500)));
  }

  return molecules;
}

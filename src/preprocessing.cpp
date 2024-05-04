#include <INTERFACES/CapableMolecule.hpp>
#include <INTERFACES/DrawableMolecule.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>
#include <INTERFACES/MoleculeTemplate.hpp>
#include <IMPLEMENTED/preprocessing.hpp>
#include <IMPLEMENTED/standard_molecule.hpp>
#include <memory>
#include <vector>

sf::RectangleShape CreateBox() {
  sf::RectangleShape box(sf::Vector2f(1180, 620));
  box.setFillColor(sf::Color::Black);
  box.setOutlineThickness(5.f);
  box.setOutlineColor(sf::Color::Cyan);
  box.setPosition(50.f, 50.f);
  return box;
}

std::vector<std::shared_ptr<MoleculeTemplate>> SetupMolecules(uint num_molecules) {
  std::vector<std::shared_ptr<MoleculeTemplate>> molecules(num_molecules);

  for (size_t i = 0; i < num_molecules; ++i) {
    molecules[i]
        = std::static_pointer_cast<DrawableMolecule>(std::make_shared<StandardMolecule>(sf::Vector2f(500, 500)));
  }

  return molecules;
}

Engine::Engine()
  : deltaTime(1.f / 60),
    window(sf::VideoMode(1280, 720), "Simulation"),
    box(CreateBox()),
    molecules(SetupMolecules(1)) {}

#include <INTERFACES/MoleculeTemplate.hpp>
#include <INTERFACES/MovingMolecule.hpp>
#include <SFML/Graphics/RectangleShape.hpp>

void SimulationStep(const sf::RectangleShape& box,
                    const std::vector<MoleculeTemplate*>& molecules,
                    float deltaTime) {
  MovingMolecule* to_move;
  for (size_t i = 0; i < molecules.size(); ++i) {
    to_move = dynamic_cast<MovingMolecule*>(molecules[i]);
    if (to_move != nullptr) {
      to_move->Move(i, deltaTime, molecules, box);
    }
  }
}
#include <memory>

#include <INTERFACES/MoleculeTemplate.hpp>
#include <SFML/Graphics/RectangleShape.hpp>

sf::RectangleShape CreateBox();
std::vector<std::shared_ptr<MoleculeTemplate>> SetupMolecules(uint num_molecules);

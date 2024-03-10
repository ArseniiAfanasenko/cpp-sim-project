#include <INTERFACES/MoleculeTemplate.hpp>
#include <INTERFACES/MovingMolecule.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <vector>

void SimulationStep(const sf::RectangleShape& box,
                    const std::vector<MoleculeTemplate*>& molecules,
                    float deltaTime);
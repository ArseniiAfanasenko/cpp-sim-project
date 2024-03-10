#include <cstddef>
#include <vector>
#include <SFML/Graphics/RectangleShape.hpp>
#include <INTERFACES/MoleculeTemplate.hpp>

void HandleBoxCollision(size_t index,
                        const std::vector<MoleculeTemplate*>& others,
                        const sf::RectangleShape& box);
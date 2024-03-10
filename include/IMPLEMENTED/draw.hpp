#include <INTERFACES/MoleculeTemplate.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>

void Draw(sf::RenderWindow& window,
          const sf::RectangleShape& box,
          const std::vector<MoleculeTemplate*>& molecules);

#include <INTERFACES/DrawableMolecule.hpp>
#include <INTERFACES/MoleculeTemplate.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <iostream>

void Draw(sf::RenderWindow& window,
          const sf::RectangleShape& box,
          const std::vector<MoleculeTemplate*>& molecules) {

  window.draw(box);

  DrawableMolecule* to_draw;
  for (MoleculeTemplate* molecule : molecules) {
    to_draw = dynamic_cast<DrawableMolecule*>(molecule);
    if (to_draw != nullptr) {
      to_draw->Draw(window);
    }
  }
}

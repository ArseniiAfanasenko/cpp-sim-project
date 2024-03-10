#include <INTERFACES/MoleculeTemplate.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <IMPLEMENTED/preprocessing.hpp>
#include <IMPLEMENTED/draw.hpp>
#include <vector>

int main() {
    sf::RenderWindow window(sf::VideoMode(1280, 720), "Simulation");

    uint num_molecules = 1;

    sf::RectangleShape box = CreateBox();
    std::vector<MoleculeTemplate*> molecules = SetupMolecules(num_molecules);

    while (window.isOpen()) {
      sf::Event event;
      while (window.pollEvent(event)) {
        if (event.type == sf::Event::Closed) window.close();
      }

      Draw(window, box, molecules);
      window.display();
      window.clear();
    }
}

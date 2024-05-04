#include <memory>

#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RectangleShape.hpp>

#include <INTERFACES/MoleculeTemplate.hpp>
#include <INTERFACES/MovingMolecule.hpp>
#include <INTERFACES/DrawableMolecule.hpp>

#include <IMPLEMENTED/engine.hpp>

void Engine::SimulationStep() {
  std::shared_ptr<MovingMolecule> to_move;
  for (size_t i = 0; i < molecules.size(); ++i) {
    to_move = std::dynamic_pointer_cast<MovingMolecule>(molecules[i]);
    if (to_move != nullptr) {
      to_move->Move(i, *this);
    }
  }
}

void Engine::DrawMolecules() {
  std::shared_ptr<DrawableMolecule> to_draw;
    for (size_t i = 0; i < molecules.size(); ++i) {
    to_draw = std::dynamic_pointer_cast<DrawableMolecule>(molecules[i]);
    if (to_draw != nullptr) {
      to_draw->Draw(*this);
    }
  }
}

void Engine::MainUpdateLoop() {
  while (window.isOpen()) {
    sf::Event event;
    while (window.pollEvent(event)) {
      if (event.type == sf::Event::Closed) window.close();
    }

    SimulationStep();

    window.draw(box);
    DrawMolecules();
    window.display();

    window.clear();
  }
}
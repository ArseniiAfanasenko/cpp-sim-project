
#include <memory>

#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Window/Event.hpp>
#include <SFML/Window/Keyboard.hpp>

#include <INTERFACES/MoleculeTemplate.hpp>
#include <INTERFACES/MovingMolecule.hpp>
#include <INTERFACES/DrawableMolecule.hpp>
#include <IMPLEMENTED/state.hpp>
#include <IMPLEMENTED/engine.hpp>

void Engine::SimulationStep() {
  std::shared_ptr<MovingMolecule> to_move;
  for (size_t i = 0; i < molecules.size(); ++i) {
    to_move = std::dynamic_pointer_cast<MovingMolecule>(molecules[i]);
    if (to_move == nullptr) continue;
    // optimize a little?
    for (size_t j = 0; j < molecules.size(); ++j) {
      if (i == j) continue;
      if (IsColliding(i, j)) {
        to_move->OnCollision(i, j, *this);
      }
    }
  }

  for (size_t i = 0; i < molecules.size(); ++i) {
    to_move = std::dynamic_pointer_cast<MovingMolecule>(molecules[i]);
    if (to_move == nullptr) continue;
    to_move->UpdateState();
    to_move->Move(i, *this);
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
      if (event.type == sf::Event::Closed) {
        window.close();
      }
      if (event.type == sf::Event::KeyReleased) {
        switch (event.key.scancode) {
        case sf::Keyboard::Scan::Space:
          HandlePause();
          break;
        case sf::Keyboard::Scan::W:
          HandleSpeedup();
          break;
        default:
          break;
        }
      }
    }

    if (engine_state == State::Paused ||
        engine_state == State::PausedAfterSpeedup) {
      continue;
    }

    window.clear();
    SimulationStep();
    window.draw(box);
    window.draw(controls_text);
    DrawMolecules();
    window.display();
  }
}
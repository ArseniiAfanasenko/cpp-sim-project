#pragma once

#include <memory>
#include <vector>

#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Text.hpp>
#include <SFML/Graphics/RectangleShape.hpp>

#include <INTERFACES/MoleculeTemplate.hpp>
#include <IMPLEMENTED/state.hpp>

struct Engine {
  public:
    static constexpr float cEpsilon = 1e-5;

    Engine(uint num_molecules);

    float deltaTime;
    sf::RenderWindow window;
    sf::RectangleShape box;
    std::vector<std::shared_ptr<MoleculeTemplate>> molecules;
    sf::Font font;
    sf::Text controls_text;
    State engine_state = State::Normal;

    void HandleBoxCollision(size_t index);
    bool IsColliding(size_t index1, size_t index2);
    
    void MainUpdateLoop();

  protected:
    void DrawMolecules();
    void SimulationStep();
    void SetupText();
    void HandlePause();
    void HandleSpeedup();
};
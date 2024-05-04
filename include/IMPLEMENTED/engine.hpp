#pragma once

#include <memory>
#include <vector>

#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RectangleShape.hpp>

#include <INTERFACES/MoleculeTemplate.hpp>

struct Engine {
  public:
    Engine();

    float deltaTime;
    sf::RenderWindow window;
    sf::RectangleShape box;
    std::vector<std::shared_ptr<MoleculeTemplate>> molecules;

    void HandleBoxCollision(size_t index);
    
    void MainUpdateLoop();

  protected:
    void DrawMolecules();
    void SimulationStep();
};
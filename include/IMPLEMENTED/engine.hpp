#pragma once

#include <memory>
#include <vector>

#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RectangleShape.hpp>

#include <INTERFACES/MoleculeTemplate.hpp>

struct Engine {
  public:
    static constexpr float cEpsilon = 1e-5;

    Engine(uint num_molecules);

    float deltaTime;
    sf::RenderWindow window;
    sf::RectangleShape box;
    std::vector<std::shared_ptr<MoleculeTemplate>> molecules;

    void HandleBoxCollision(size_t index);
    bool IsColliding(size_t index1, size_t index2);
    
    void MainUpdateLoop();

  protected:
    void DrawMolecules();
    void SimulationStep();
};
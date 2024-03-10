#pragma once

#include <INTERFACES/MoleculeTemplate.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <vector>

class MovingMolecule : public MoleculeTemplate {
  public:
    virtual void Move(const std::vector<MoleculeTemplate*>& others,
                      const sf::RectangleShape& borders,
                      double deltaTime) = 0;
    virtual ~MovingMolecule() = 0;
};

inline MovingMolecule::~MovingMolecule() {}

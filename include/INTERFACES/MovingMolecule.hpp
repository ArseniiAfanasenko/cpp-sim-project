#pragma once

#include "INTERFACES/MoleculeTemplate.hpp"
#include "INTERFACES/MoleculeList.hpp"
#include <SFML/Graphics/RectangleShape.hpp>

class MovingMolecule : MoleculeTemplate {
  public:
    virtual void Move(const MoleculeList& others,
                      const sf::RectangleShape& borders,
                      double deltaTime) = 0;
    virtual ~MovingMolecule() = 0;
};

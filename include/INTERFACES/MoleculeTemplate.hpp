#pragma once

#include <SFML/System/Vector2.hpp>

class MoleculeTemplate {
  public:
    virtual double GetWeight() = 0;
    virtual double GetRadius() = 0;
    virtual sf::Vector2<double> GetCoordinates() = 0;
    virtual ~MoleculeTemplate() = 0;
};
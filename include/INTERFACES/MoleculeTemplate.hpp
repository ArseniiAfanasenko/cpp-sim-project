#pragma once

#include <SFML/System/Vector2.hpp>

class MoleculeTemplate {
  public:
    virtual double GetWeight() = 0;
    virtual float GetRadius() = 0;
    virtual sf::Vector2f GetCoordinates() = 0;
    virtual ~MoleculeTemplate() = 0;
};

inline MoleculeTemplate::~MoleculeTemplate() {};

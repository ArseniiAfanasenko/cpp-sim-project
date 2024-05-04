#pragma once

#include <SFML/System/Vector2.hpp>

struct MoleculeTemplate {
  public:
    virtual double GetWeight() = 0;
    virtual float GetRadius() = 0;
    virtual sf::Vector2f GetCoordinates() = 0;

    virtual void SetCoordinates(const sf::Vector2f& other) = 0;
    virtual void SetWeight(double new_weight) = 0;
    virtual void SetRadius(float new_radius) = 0;
    virtual void UpdateState() = 0;

    virtual ~MoleculeTemplate() = 0;
};

inline MoleculeTemplate::~MoleculeTemplate() {};

#pragma once

#include <INTERFACES/MoleculeTemplate.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>
#include <vector>

class MovingMolecule : public MoleculeTemplate {
  public:
    virtual sf::Vector2f GetVelocity() = 0;
    virtual sf::Vector2f GetAcceleration() = 0;
    virtual void SetVelocity(const sf::Vector2f& other) = 0;
    virtual void SetAcceleration(const sf::Vector2f& other) = 0;
    virtual void Move(size_t index, float deltaTime,
                      const std::vector<MoleculeTemplate*>& others,
                      const sf::RectangleShape& borders) = 0;
    virtual ~MovingMolecule() = 0;
};

inline MovingMolecule::~MovingMolecule() {}

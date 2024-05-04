#pragma once

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>

#include <INTERFACES/MoleculeTemplate.hpp>
#include <IMPLEMENTED/engine.hpp>

class MovingMolecule : public MoleculeTemplate {
  public:
    virtual sf::Vector2f GetVelocity() = 0;
    virtual sf::Vector2f GetAcceleration() = 0;
    virtual void SetVelocity(const sf::Vector2f& other) = 0;
    virtual void SetAcceleration(const sf::Vector2f& other) = 0;
    virtual void Move(size_t index, Engine& engine) = 0;
    virtual void OnCollision(size_t this_index, size_t other_index, Engine& engine) = 0;
    virtual ~MovingMolecule() = 0;
};

inline MovingMolecule::~MovingMolecule() {}

#pragma once

#include <SFML/Graphics/Color.hpp>
#include <SFML/System/Vector2.hpp>

#include <INTERFACES/CapableMolecule.hpp>

class StandardMolecule : public CapableMolecule {
  public:
    StandardMolecule(sf::Vector2f center, float radius = 12.5, double weight = 1) :
        center(center), radius(radius), weight(weight) {}

    double GetWeight() override { return weight; }
    float GetRadius() override { return radius; }
    sf::Vector2f GetCoordinates() override { return center; }
    sf::Vector2f GetVelocity() override { return velocity; }
    sf::Vector2f GetAcceleration() override { return acceleration; }

    void SetWeight(double new_weight) override { weight = new_weight; };
    void SetRadius(float new_radius) override { radius = new_radius; };
    void SetCoordinates(const sf::Vector2f& other) override { center = other; };
    void SetVelocity(const sf::Vector2f& other) override { velocity = other; };
    void SetAcceleration(const sf::Vector2f& other) override { acceleration = other; };

    virtual void Move(size_t index, Engine& engine) override;
    virtual void OnCollision(size_t, size_t other_index, Engine& engine) override;
    virtual void Draw(Engine& engine) override;

    virtual void UpdateState() override;

  protected:
    sf::Vector2f center;
    float radius;
    double weight;
    sf::Vector2f velocity = sf::Vector2f(10, 10);
    sf::Vector2f acceleration = sf::Vector2f(0, 0);
    
    sf::Vector2f new_velocity;
    bool is_state_changed = false;

    void standard_draw(Engine& engine, sf::Color color = sf::Color::Green);
    void standard_move(size_t index, Engine& engine);
    void standard_collision(size_t other_index, Engine& engine);
};
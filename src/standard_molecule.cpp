#include <memory>

#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/System/Vector2.hpp>

#include <IMPLEMENTED/standard_molecule.hpp>
#include <IMPLEMENTED/vector_math.hpp>
#include <INTERFACES/MovingMolecule.hpp>


void StandardMolecule::standard_draw(Engine& engine, sf::Color color) {
  sf::CircleShape temp(radius);
  temp.setFillColor(color);
  temp.setPosition(center - sf::Vector2f{radius, radius});
  engine.window.draw(temp);
}

void StandardMolecule::standard_move(size_t index, Engine& engine) {
  velocity += acceleration * engine.deltaTime;
  center += velocity * engine.deltaTime;
  engine.HandleBoxCollision(index);
}

void StandardMolecule::standard_collision(size_t other_index, Engine& engine) {
  std::shared_ptr<MovingMolecule> other = std::dynamic_pointer_cast<MovingMolecule>(engine.molecules[other_index]);

  if (other == nullptr) {
    return;
  }

  new_velocity = this->GetVelocity();
  sf::Vector2f centers_diff = this->GetCoordinates() - other->GetCoordinates();

  // muh maths
  new_velocity -= 0.95f * 2 * static_cast<float>(other->GetWeight() / (this->GetWeight() + other->GetWeight()) *
            dot_product(this->GetVelocity() - other->GetVelocity(), centers_diff) /
            dot_product(centers_diff, centers_diff)) *
            centers_diff;

  is_state_changed = true;
}

void StandardMolecule::Draw(Engine& engine) {
  standard_draw(engine);
}

void StandardMolecule::Move(size_t index, Engine& engine) {
  standard_move(index, engine);
}

void StandardMolecule::OnCollision(size_t, size_t other_index, Engine& engine) {
  standard_collision(other_index, engine);
}

void StandardMolecule::UpdateState() {
  if (is_state_changed) {
    is_state_changed = false;
    velocity = new_velocity;
  }
  
  if (get_length(velocity) > 20) {
    velocity = normalized(velocity) * 20.f;
  }
}

#include <IMPLEMENTED/collision_handler.hpp>
#include <INTERFACES/MovingMolecule.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/Transform.hpp>
#include <SFML/System/Vector2.hpp>
#include <cstdint>

sf::Vector2f GetRelativePoint(const sf::RectangleShape& box, uint8_t index) {
  sf::Vector2f result;
  sf::Transform matrix = box.getTransform();
  result = matrix.transformPoint(box.getPoint(index));
  return result;
}

void HandleBoxCollision(size_t index,
                        const std::vector<MoleculeTemplate*>& others,
                        const sf::RectangleShape& box) {
  MovingMolecule* molecule = dynamic_cast<MovingMolecule*>(others[index]);
  sf::Vector2f velocity = molecule->GetVelocity();

  // 0 1
  // 3 2
  if (molecule->GetCoordinates().x + molecule->GetRadius() >= GetRelativePoint(box, 1).x || 
      molecule->GetCoordinates().x - molecule->GetRadius() <= GetRelativePoint(box, 0).x) {
    molecule->SetVelocity({-velocity.x, velocity.y});
  }
  if (molecule->GetCoordinates().y + molecule->GetRadius() >= GetRelativePoint(box, 2).y || 
      molecule->GetCoordinates().y - molecule->GetRadius() <= GetRelativePoint(box, 0).y) {
    molecule->SetVelocity({velocity.x, -velocity.y});
  }
}
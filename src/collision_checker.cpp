#include <INTERFACES/MovingMolecule.hpp>
#include <SFML/System/Vector2.hpp>

#include <IMPLEMENTED/engine.hpp>
#include <IMPLEMENTED/vector_math.hpp>
#include <memory>

bool Engine::IsColliding(size_t index1, size_t index2) {
  auto first = std::dynamic_pointer_cast<MovingMolecule>(molecules[index1]);
  auto second = std::dynamic_pointer_cast<MovingMolecule>(molecules[index2]);
  if (first == nullptr || second == nullptr) {
    return false;
  }

  auto centers_diff = (first->GetCoordinates() - second->GetCoordinates());
  return (dot_product(-centers_diff, first->GetVelocity() - second->GetVelocity()) >= -cEpsilon) &&
         (get_length(centers_diff) - first->GetRadius() - second->GetRadius() <= Engine::cEpsilon);
}
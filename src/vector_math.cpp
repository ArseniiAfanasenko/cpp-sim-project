#include <SFML/System/Vector2.hpp>
#include <cmath>

#include <IMPLEMENTED/vector_math.hpp>

float get_length(const sf::Vector2f& vector) {
  return sqrt(vector.x * vector.x + vector.y * vector.y);
}

float dot_product(const sf::Vector2f& first, const sf::Vector2f& second) {
  return first.x * second.x + first.y * second.y;
}

sf::Vector2f normalized(const sf::Vector2f& vector) {
  sf::Vector2f result;
  float length = get_length(vector);
  result = { vector.x / length, vector.y / length };
  return result;
}

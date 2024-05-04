#pragma once

#include <SFML/System/Vector2.hpp>

float get_length(const sf::Vector2f& vector);
float dot_product(const sf::Vector2f& first, const sf::Vector2f& second);

sf::Vector2f normalized(const sf::Vector2f& vector);
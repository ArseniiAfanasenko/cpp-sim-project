#pragma once

#include "INTERFACES/MoleculeTemplate.hpp"
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Vector2.hpp>

class DrawableMolecule : MoleculeTemplate {
  public:
    virtual void Draw(sf::RenderWindow& window) = 0;
    virtual ~DrawableMolecule() = 0;
};
#pragma once

#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Vector2.hpp>

#include <INTERFACES/MoleculeTemplate.hpp>
#include <IMPLEMENTED/engine.hpp>

class DrawableMolecule : public MoleculeTemplate {
  public:
    virtual void Draw(Engine& engine) = 0;
    virtual ~DrawableMolecule() = 0;
};

inline DrawableMolecule::~DrawableMolecule() {}

#pragma once

#include "INTERFACES/Vector2_Adapter.hpp"
#include "INTERFACES/MoleculeTemplate.hpp"
#include "INTERFACES/ColorAdapter.hpp"

struct InfoToDraw {
  Vector2_Adapter* center;
  double raduis;
  ColorAdapter* color;
};

class DrawableMolecule : MoleculeTemplate {
  public:
    virtual void Draw() = 0;
    virtual ~DrawableMolecule() = 0;
};
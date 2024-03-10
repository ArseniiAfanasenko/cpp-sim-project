#pragma once

#include "INTERFACES/Vector2_Adapter.hpp"

class MoleculeTemplate {
  public:
    virtual double GetWeight() = 0;
    virtual double GetRadius() = 0;
    virtual Vector2_Adapter GetCoordinates() = 0;
    virtual ~MoleculeTemplate() = 0;
};
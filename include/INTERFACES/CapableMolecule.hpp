#pragma once

#include "INTERFACES/DrawableMolecule.hpp"
#include "INTERFACES/MovingMolecule.hpp"

class CapableMolecule : public DrawableMolecule, public MovingMolecule {
  public:
    virtual ~CapableMolecule() = 0;
};

inline CapableMolecule::~CapableMolecule() {}

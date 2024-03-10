#pragma once

#include "INTERFACES/BorderBox.hpp"
#include "INTERFACES/MoleculeTemplate.hpp"
#include "INTERFACES/MoleculeList.hpp"

class MovingMolecule : MoleculeTemplate {
  public:
    virtual void Move(const MoleculeList& others,
                      const BorderBox& borders,
                      double deltaTime) = 0;
    virtual ~MovingMolecule() = 0;
};
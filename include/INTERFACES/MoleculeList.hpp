#pragma once

#include "INTERFACES/MoleculeTemplate.hpp"

class MoleculeList {
  public:
    virtual void AddMolecule(MoleculeTemplate molecule) = 0;
    // muh lazy to write iterators smth
    virtual MoleculeTemplate* operator[](int index) = 0;

    virtual ~MoleculeList() = 0;
};
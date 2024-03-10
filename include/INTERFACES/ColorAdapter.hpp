#pragma once

#include <cstdint>

class ColorAdapter {
  public:
    virtual uint32_t getColor() = 0; 
    virtual ~ColorAdapter() = 0;
};
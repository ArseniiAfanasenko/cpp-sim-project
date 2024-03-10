#pragma once

#include "INTERFACES/Vector2_Adapter.hpp"

struct BorderBox {
  Vector2_Adapter* LowerLeftCoord;
  Vector2_Adapter* UpperRightCoord;
};
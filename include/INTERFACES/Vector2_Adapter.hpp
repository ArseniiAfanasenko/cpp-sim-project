#pragma once

struct Vector2_Adapter {
  virtual double GetX() = 0;
  virtual double GetY() = 0;
  virtual ~Vector2_Adapter() = 0;
};
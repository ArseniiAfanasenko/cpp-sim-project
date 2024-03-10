#include "INTERFACES/ColorAdapter.hpp"
#include "INTERFACES/DrawableMolecule.hpp"
#include "INTERFACES/MoleculeList.hpp"
#include "INTERFACES/Vector2_Adapter.hpp"

class WindowAdapter {
  public:
    virtual void Draw(const Vector2_Adapter& center,
                      double raduis, ColorAdapter color) = 0;
    virtual ~WindowAdapter() = 0;
};
#include <INTERFACES/CapableMolecule.hpp>
#include <SFML/System/Vector2.hpp>

class StandardMolecule : public CapableMolecule {
  public:
    StandardMolecule(sf::Vector2f center, float radius = 12.5, double weight = 1) :
        center(center), radius(radius), weight(weight) {}

    double GetWeight() override { return weight; }
    float GetRadius() override { return radius; }
    sf::Vector2f GetCoordinates() override { return center; }

    virtual void Move(const std::vector<MoleculeTemplate*>& others,
                      const sf::RectangleShape& borders,
                      double deltaTime) override;
    virtual void Draw(sf::RenderWindow& window) override;

  protected:
    sf::Vector2f center;
    float radius;
    double weight;
};
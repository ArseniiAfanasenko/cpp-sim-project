#include <memory>
#include <vector>
#include <cmath>

#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>

#include <IMPLEMENTED/preprocessing.hpp>
#include <IMPLEMENTED/standard_molecule.hpp>

sf::RectangleShape CreateBox() {
  sf::RectangleShape box(sf::Vector2f(1180, 620));
  box.setFillColor(sf::Color::Black);
  box.setOutlineThickness(5.f);
  box.setOutlineColor(sf::Color::Cyan);
  box.setPosition(50.f, 50.f);
  return box;
}

float calculate_offseted(uint row, float center) {
  static const float default_molecule_size = 12.5;
  static const float spacing = 30;
  return center - default_molecule_size * (row >> 1) - (row - 1) * 0.5 * spacing;
}

std::vector<std::shared_ptr<MoleculeTemplate>> SetupMolecules(uint num_molecules) {
  static const float default_molecule_size = 12.5;
  static const float spacing = 30;
  
  std::vector<std::shared_ptr<MoleculeTemplate>> molecules(num_molecules);

  uint row = ceil(sqrt(num_molecules));
  float center_x = 640;
  float center_y = 360;
  float leftest_coord = calculate_offseted(row, center_x);
  float highest_coord = calculate_offseted(row, center_y);

  uint in_row = -1;
  uint row_ind = 0;
  for (size_t i = 0; i < num_molecules; ++i) {
    row_ind += (in_row + 1) / row;
    in_row = (in_row + 1) % row;
    molecules[i]
        = std::static_pointer_cast<DrawableMolecule>(
          std::make_shared<StandardMolecule>(
          sf::Vector2f(leftest_coord + (default_molecule_size + spacing) * in_row,
                       highest_coord + (default_molecule_size + spacing) * row_ind)));
  }

  return molecules;
}

void Engine::SetupText() {
  while (!font.loadFromFile("../assets/FreeSansBold.ttf")) {}
  
  controls_text.setFont(font);
  controls_text.setString("Press SPACE to pause, W to change speed");
  controls_text.setCharacterSize(24);
  controls_text.setFillColor(sf::Color::White);
  controls_text.setPosition(400.f, 680.f);
}

Engine::Engine(uint num_molecules)
  : deltaTime(1.f / 60),
    window(sf::VideoMode(1280, 720), "Simulation"),
    box(CreateBox()),
    molecules(SetupMolecules(num_molecules)) {

  SetupText();

}

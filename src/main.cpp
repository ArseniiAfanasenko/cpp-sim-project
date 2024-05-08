#include <iostream>

#include <IMPLEMENTED/engine.hpp>

int main(int argc, char* argv[]) {
  uint molecule_count = 25;
  if (argc > 1) {
    try {
      molecule_count = std::stoi(argv[1]);
    } catch (...) {
      std::cerr << "Invalid count, defaulting to 25\n";
    }
  }
  Engine main_engine(molecule_count);
  
  main_engine.MainUpdateLoop();
}

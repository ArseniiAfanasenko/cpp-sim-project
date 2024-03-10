#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <IMPLEMENTED/preprocessing.hpp>
#include <IMPLEMENTED/draw_box.hpp>

int main() {
    sf::RenderWindow window(sf::VideoMode(1280, 720), "Simulation");

    sf::RectangleShape box = CreateBox();

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
          if (event.type == sf::Event::Closed) window.close();
        }

        DrawBox(window, box);
        window.display();
        window.clear();
    }
}

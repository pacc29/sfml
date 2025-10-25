#include <SFML/Graphics.hpp>
#include <iostream>
using std::cout;
using std::endl;

int main() {
    sf::RenderWindow window(sf::VideoMode(800, 600), "events");

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed) {
                window.close();
            }

            if (event.type == sf::Event::KeyPressed) {
                // cout << "Tecla presionada: " <<  << endl;
                cout << "Codigo: " << event.key.code << endl;
            }

            if (event.key.code == sf::Keyboard::Escape) {
                window.close();
            }
        }

        window.clear(sf::Color::Red);

        window.display();
    }

    return 0;
}


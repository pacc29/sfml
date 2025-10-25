#include <SFML/Graphics.hpp>
#include <iostream>
using std::cout;
using std::endl;

int main()
{
    sf::RenderWindow window(sf::VideoMode(800, 600), "window!");
    sf::Texture texture;
    sf::Event event;
    sf::Sprite sprite;

    if (!texture.create(200, 200))
    {
        cout << "Fallo creacion de textura..." << endl;
    }

    sf::Uint8 *pixels = new sf::Uint8[200 * 200 * 4];
    for (int i = 0; i < 200 * 200 * 4; i += 4)
    {
        pixels[i + 0] = 255; // R
        pixels[i + 1] = 255;   // G
        pixels[i + 2] = 255;   // B
        pixels[i + 3] = 255; // A (opaco)
    }

    texture.update(pixels);
    texture.setSmooth(true);
    delete[] pixels;

    sprite.setTexture(texture);
    sprite.setColor(sf::Color(255,15,200,128));

    while (window.isOpen())
    {
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
            {
                cout << "Closing..." << endl;
                window.close();
            }

            if (event.key.code == sf::Keyboard::Escape) {
                window.close();
            }
        }

        window.clear();
        window.draw(sprite);
        window.display();
    }
}
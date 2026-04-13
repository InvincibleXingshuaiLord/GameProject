#include <SFML/Graphics.hpp>

int main() {
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Game");
    window.setFramerateLimit(60);

    sf::CircleShape player(40.f);
    player.setFillColor(sf::Color::Green);
    player.setPosition({100.f, 100.f});

    while (window.isOpen()) {
        while (const auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        window.clear();
        window.draw(player);
        window.display();
    }

    return 0;
}

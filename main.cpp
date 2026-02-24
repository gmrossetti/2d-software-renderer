#include <SFML/Graphics.hpp>
#include <vector>

const int WIDTH = 400;
const int HEIGHT = 400;
const int GRID_W = 50;
const int GRID_H = 50;

int main() {
    sf::RenderWindow window(sf::VideoMode(WIDTH, HEIGHT), "Color Grid");

    // Creiamo una griglia di colori
    std::vector<std::vector<sf::Color>> grid(GRID_H, std::vector<sf::Color>(GRID_W));

    // Riempimento esempio (gradiente)
    for (int y = 0; y < GRID_H; y++) {
        for (int x = 0; x < GRID_W; x++) {
            grid[y][x] = sf::Color(
                x * 255 / GRID_W,
                y * 255 / GRID_H,
                150
            );
        }
    }

    // Texture per disegnare pixel
    sf::Image image;
    image.create(GRID_W, GRID_H);

    for (int y = 0; y < GRID_H; y++)
        for (int x = 0; x < GRID_W; x++)
            image.setPixel(x, y, grid[y][x]);

    sf::Texture texture;
    texture.loadFromImage(image);

    sf::Sprite sprite(texture);

    // Ingrandiamo i pixel
    sprite.setScale(
        (float)WIDTH / GRID_W,
        (float)HEIGHT / GRID_H
    );

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event))
            if (event.type == sf::Event::Closed)
                window.close();

        window.clear();
        window.draw(sprite);
        window.display();
    }

    return 0;
}
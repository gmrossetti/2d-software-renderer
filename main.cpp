#include <SFML/Graphics.hpp>
#include <vector>
#include "lib/DisplayApi.h"

const int WIDTH = 400;
const int HEIGHT = 400;
const int GRID_W = 50;
const int GRID_H = 50;

// converts a grid of vectors in an sf::Image
sf::Image gridToImage(std::vector<std::vector<sf::Color>> grid)
{
    // Texture to draw pixels
    sf::Image image;
    image.create(GRID_W, GRID_H);

    for (int y = 0; y < GRID_H; y++)
        for (int x = 0; x < GRID_W; x++)
            image.setPixel(x, y, grid[y][x]);

    return image;
}

// Sets the grid cells to compose a color gradient
void setGradient(std::vector<std::vector<sf::Color>> &grid)
{
    for (int y = 0; y < GRID_H; y++) {
        for (int x = 0; x < GRID_W; x++) {
            grid[y][x] = sf::Color(
                x * 255 / GRID_W,
                y * 255 / GRID_H,
                150
            );
        }
    }
}

// Fades out the color of the grid decrementing alpha channel
void fadeOut(std::vector<std::vector<sf::Color>> &grid)
{
    for (int y = 0; y < GRID_H; y++) {
        for (int x = 1; x < GRID_W; x++) {
            grid[y][x].a--;
        }
    }
}

void drawGrid(sf::RenderWindow &window, std::vector<std::vector<sf::Color>> &grid) 
{
    sf::Image image = gridToImage(grid);

    sf::Texture texture;
    texture.loadFromImage(image);

    sf::Sprite sprite(texture);

    // Scale up pixels
    sprite.setScale(
        (float)WIDTH / GRID_W,
        (float)HEIGHT / GRID_H
    );

    window.clear();
    window.draw(sprite);
    window.display();
}

int main() {

    DisplayApi displayApi = DisplayApi();

    int sum = displayApi.sum(1,1);


    sf::RenderWindow window(sf::VideoMode(WIDTH, HEIGHT), "Color Grid");
    // window.setFramerateLimit(60);

    // Create a grid of colors
    std::vector<std::vector<sf::Color>> grid(GRID_H, std::vector<sf::Color>(GRID_W));

    setGradient(grid);
    drawGrid(window, grid);

    sf::Clock clock;
    const float updateInterval = 0.01f;

    // Main loop
    while (window.isOpen())
    {
        sf::Event event;

        // Handle events
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed) window.close();
        }

        float dt = clock.getElapsedTime().asSeconds();

        if (dt >= updateInterval)
        {
            fadeOut(grid);
            clock.restart();
        }

        drawGrid(window, grid);
    }

    return 0;
}
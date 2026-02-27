#include <vector>
#include "lib/DisplayApi.h"

// Sets the grid cells to compose a color gradient
void setGradient(std::vector<std::vector<sf::Color>> &grid)
{
    for (int y = 0; y < DisplayApi::GRID_H; y++) {
        for (int x = 0; x < DisplayApi::GRID_W; x++) {
            grid[y][x] = sf::Color(
                x * 255 / DisplayApi::GRID_W,
                y * 255 / DisplayApi::GRID_H,
                150
            );
        }
    }
}

// Fades out the color of the grid decrementing alpha channel
void fadeOut(std::vector<std::vector<sf::Color>> &grid)
{
    for (int y = 0; y < DisplayApi::GRID_H; y++) {
        for (int x = 1; x < DisplayApi::GRID_W; x++) {
            grid[y][x].a--;
        }
    }
}

int main() {
    DisplayApi displayApi = DisplayApi();

    // Create a grid of colors
    std::vector<std::vector<sf::Color>> grid(DisplayApi::GRID_H, std::vector<sf::Color>(DisplayApi::GRID_W));

    setGradient(grid);

    displayApi.drawGrid(grid);

    // sf::Clock clock;
    // const float updateInterval = 0.001f;

    // Main loop
    while (displayApi.window.isOpen())
    {
        sf::Event event;

        // Handle events
        while (displayApi.window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed) displayApi.window.close();
        }

        // float dt = clock.getElapsedTime().asSeconds();

        // if (dt >= updateInterval)
        // {
            fadeOut(grid);
            // clock.restart();
        // }

        displayApi.drawGrid(grid);
    }

    return 0;
}
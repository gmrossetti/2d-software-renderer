#include <vector>
#include <iostream>
#include <numeric>
#include "lib/DisplayApi.h"
#include "lib/Scene.h"
#include "lib/PixelGrid.h"

/*
// Sets the grid cells to compose a color gradient
void setGradient(std::vector<sf::Color> &grid)
{
    for (int i = 0; i < DisplayApi::GRID_H * DisplayApi::GRID_W; i++) {
        int x = i % DisplayApi::GRID_W;
        int y = i / DisplayApi::GRID_W;

        grid[i] = sf::Color(
            x * 255 / DisplayApi::GRID_W,
            y * 255 / DisplayApi::GRID_H,
            150
        );
    }
}

// Fades out the color of the grid decrementing alpha channel
void fadeOut(std::vector<sf::Color> &grid)
{
    for (int i = 0; i < DisplayApi::GRID_H * DisplayApi::GRID_W; i++) {
        grid[i].a--;
    }
}
*/

void updateScene(Scene &scene)
{
    auto v1 = &scene.vertices.front();

    v1->x += 1; 
    v1->y += 1; 
}

int main() {
    DisplayApi displayApi = DisplayApi();

    Scene scene = Scene();

    scene.init();

    PixelGrid pixelGrid(100, 100, 100, 100);

    // Main loop
    while (displayApi.window.isOpen())
    {
        sf::Event event;

        // Handle events
        while (displayApi.window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed) displayApi.window.close();
        }

        updateScene(scene);

        // pixelGrid.updateFromScene(scene);

        pixelGrid.at(0, 0) = sf::Color::White;
        pixelGrid.at(10, 10) = sf::Color::White;
        pixelGrid.at(20, 20) = sf::Color::White;
        pixelGrid.at(30, 30) = sf::Color::White;
        pixelGrid.at(40, 40) = sf::Color::White;
        pixelGrid.at(50, 50) = sf::Color::White;

        displayApi.drawGrid(pixelGrid.grid);
    }

    return 0;
}
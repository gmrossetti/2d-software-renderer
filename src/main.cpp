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

// void updateGridFromScene(std::vector<sf::Color> &grid, Scene &scene)
// {
//     grid = std::vector<sf::Color>(DisplayApi::GRID_W * DisplayApi::GRID_H); // reset grid. TODO: optimize
//     int factor = 1;

//     for (Vertex vertex : scene.vertices)
//     {
//         grid.at(vertex.x * vertex.y * (factor^2)) = sf::Color::White;
//     }
// }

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

    // std::vector<sf::Color> grid(DisplayApi::GRID_W * DisplayApi::GRID_H);

    PixelGrid pixelGrid(800, 800, 100, 100);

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

        pixelGrid.updateFromScene(scene);

        // updateGridFromScene(grid, scene);

        displayApi.drawGrid(pixelGrid.grid);
    }

    return 0;
}
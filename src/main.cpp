#include <vector>
#include <iostream>
#include <numeric>
#include "lib/DisplayApi.h"
#include "lib/Scene.h"
#include "lib/PixelGrid.h"
#include "lib/Tris.h"
#include "lib/common.h"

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

void updateScene(Scene &scene, Point playerPosition)
{
    Point v1;
    v1.x = 0 + playerPosition.x;
    v1.y = 0 + playerPosition.y;

    Point v2;
    v1.x = 10 + playerPosition.x;
    v1.y = 0 + playerPosition.y;

    Point v3;
    v1.x = 0 + playerPosition.x;
    v1.y = 10 + playerPosition.y;

    Tris tris(v1, v2, v3);

    scene.tris.push_back(tris);
}

// void testTrisClass()
// {
//     auto tris = Tris::factory();

//     Point a;
//     a.x = 1;
//     a.y = 1;

//     bool containsPoint = tris->contains(a);

//     std::cout << "containsPoint: ";
//     std::cout << containsPoint << std::endl;
// }


int main() {
    DisplayApi displayApi = DisplayApi();

    Scene scene = Scene();

    scene.init();

    PixelGrid pixelGrid(100, 100, 100, 100);

    Point playerPosition;
    playerPosition.x = 0;
    playerPosition.y = 0;

    // Main loop
    while (displayApi.window.isOpen())
    {
        sf::Event event;

        // Handle events
        while (displayApi.window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed) displayApi.window.close();

            if (event.type == sf::Event::KeyPressed) {
                if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
                {
                    playerPosition.x--;
                }
                else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
                {
                    playerPosition.x++;
                }
                else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
                {
                    playerPosition.y--;
                }
                else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
                {
                    playerPosition.y++;
                }
            }
        }

        

        updateScene(scene, playerPosition);

        pixelGrid.updateFromScene(scene);

        displayApi.drawGrid(pixelGrid.grid);
    }

    return 0;
}
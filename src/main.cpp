#include <vector>
#include <iostream>
#include <numeric>
#include "lib/DisplayApi.h"
#include "lib/Scene.h"
#include "lib/PixelGrid.h"
#include "lib/Tris.h"
#include "lib/common.h"
#include "lib/PlayerActor.h"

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
    v2.x = 10 + playerPosition.x;
    v2.y = 0 + playerPosition.y;

    Point v3;
    v3.x = 0 + playerPosition.x;
    v3.y = 10 + playerPosition.y;

    Tris tris(v1, v2, v3);

    Shape shape;
    shape.tris.push_back(tris);

    scene.shapes.clear();

    scene.shapes.push_back(shape);
}

sf::Keyboard::Key currentKey = sf::Keyboard::Key::Unknown;

void handleUserInput()
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
    {
        currentKey = sf::Keyboard::Key::A;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
    {
        currentKey = sf::Keyboard::Key::D;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
    {
        currentKey = sf::Keyboard::Key::W;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
    {
        currentKey = sf::Keyboard::Key::S;
    } else 
    {
        currentKey = sf::Keyboard::Key::Unknown;
    }
}

int main() {
    DisplayApi displayApi = DisplayApi();

    Scene scene;

    PixelGrid pixelGrid(100, 100, 100, 100);

    PlayerActor playerActor(currentKey);
    // displayApi.window.setFramerateLimit(60);

    sf::Clock clock; // Initialize the clock

    // Main loop
    while (displayApi.window.isOpen())
    {
        const float deltaTime = clock.getElapsedTime().asSeconds();
        clock.restart();

        sf::Event event;

        // Handle events
        while (displayApi.window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed) displayApi.window.close();
        }

        handleUserInput();

        playerActor.tick(deltaTime);

        updateScene(scene, playerActor.getPositionPoint());
        
        pixelGrid.updateFromScene(scene);
        
        displayApi.drawGrid(pixelGrid.grid);
    }

    return 0;
}
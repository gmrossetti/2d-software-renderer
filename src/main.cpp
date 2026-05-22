#include <vector>
#include <iostream>
#include <numeric>
#include "lib/DisplayApi.h"
#include "lib/Scene.h"
#include "lib/PixelGrid.h"
#include "lib/Tris.h"
#include "lib/common.h"
#include "lib/PlayerActor.h"
#include "input/InputHandler.h"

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

int main() {
    DisplayApi displayApi = DisplayApi();

    Scene scene;

    PixelGrid pixelGrid(100, 100, 100, 100);

    InputHandler input_handler;

    PlayerActor playerActor(input_handler);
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

        input_handler.pool();

        playerActor.tick(deltaTime);

        updateScene(scene, playerActor.getPositionPoint());
        
        pixelGrid.updateFromScene(scene);
        
        displayApi.drawGrid(pixelGrid.grid);
    }

    return 0;
}
#include "core/Application.h"

Application::Application()
    :   displayApi(gridW, gridH, width, height)
    ,   pixelGrid(width, height, width, height)
    ,   playerActor(input_handler)
{
    // displayApi.window.setFramerateLimit(60);
}


void Application::updateScene(Scene &scene, Point playerPosition)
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

void Application::loop()
{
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
}
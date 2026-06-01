#include "core/Application.h"

Application::Application()
    :   displayApi(gridW, gridH, width, height)
    ,   pixelGrid(width, height, width, height)
    ,   playerActor(input_handler)
{
    // displayApi.window.setFramerateLimit(60);
}


void Application::updateScene()
{
    Shape shape;

    for (auto tris : playerActor.shapeComponent.tris)
    {
        auto playerPosition = playerActor.getPositionPoint();

        Point v1;
        v1.x = tris.v1.x + playerPosition.x;
        v1.y = tris.v1.y + playerPosition.y;

        Point v2;
        v2.x = tris.v2.x + playerPosition.x;
        v2.y = tris.v2.y + playerPosition.y;

        Point v3;
        v3.x = tris.v3.x + playerPosition.x;
        v3.y = tris.v3.y + playerPosition.y;

        shape.tris.push_back(Tris(v1, v2, v3));
    }    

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

        updateScene();
        
        pixelGrid.updateFromScene(scene);
        
        displayApi.drawGrid(pixelGrid.grid);
    }
}
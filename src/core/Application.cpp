#include "core/Application.h"

#include <cmath>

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

        Vector3D v1 = tris.v1.toVector3D();
        Vector3D v2 = tris.v2.toVector3D();
        Vector3D v3 = tris.v3.toVector3D();

        // SCALING
        Matrix3D m1 = Matrix3D::identity();
        m1.set(0, 0, playerActor.getSize());
        m1.set(1, 1, playerActor.getSize());

        v1 = v1 * m1;
        v2 = v2 * m1;
        v3 = v3 * m1;

        // ROTATING
        const float angle = playerActor.getRotation();
        
        m1 = Matrix3D::identity();
        m1.set(0, 0, cos(angle));
        m1.set(0, 1, -sin(angle));
        m1.set(1, 0, sin(angle));
        m1.set(1, 1, cos(angle));
        
        v1 = v1 * m1;
        v2 = v2 * m1;
        v3 = v3 * m1;

        // TRANSLATING
        m1 = Matrix3D::identity();
        m1.set(0, 2, playerPosition.x);
        m1.set(1, 2, playerPosition.y);

        v1 = v1 * m1;
        v2 = v2 * m1;
        v3 = v3 * m1;

        shape.tris.push_back(Tris(v1.toPoint(), v2.toPoint(), v3.toPoint()));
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
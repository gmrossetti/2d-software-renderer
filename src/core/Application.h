#pragma once

#include <vector>
#include <numeric>
#include "../lib/DisplayApi.h"
#include "../lib/Scene.h"
#include "../lib/PixelGrid.h"
#include "../lib/Tris.h"
#include "../lib/common.h"
#include "../lib/PlayerActor.h"
#include "../input/InputHandler.h"

class Application 
{
private:
    const uint16_t width = 100;
    const uint16_t height = 100;
    const uint16_t gridW = 800;
    const uint16_t gridH = 800;

    DisplayApi displayApi;

    Scene scene;

    PixelGrid pixelGrid;

    InputHandler input_handler;

    PlayerActor playerActor;

    sf::Clock clock; // Initialize the clock

    void updateScene(Scene &scene, Point playerPosition);

public:
    Application();
    void loop();
};
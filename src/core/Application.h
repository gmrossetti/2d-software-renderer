#pragma once

#include <vector>
#include <numeric>

#include "lib/DisplayApi.h"
#include "game/entities/Scene.h"
#include "lib/PixelGrid.h"
#include "lib/Tris.h"
#include "lib/Point.h"
#include "game/entities/PlayerActor.h"
#include "input/InputHandler.h"
#include "lib/math/Vector3D.h"
#include "lib/math/Matrix3D.h"

class Application 
{
private:
    const uint16_t width = 300;
    const uint16_t height = 300;
    const uint16_t gridW = 800;
    const uint16_t gridH = 800;

    DisplayApi displayApi;

    Scene scene;

    PixelGrid pixelGrid;

    InputHandler input_handler;

    PlayerActor playerActor;

    sf::Clock clock; // Initialize the clock

    void updateScene();

public:
    Application();
    void loop();
};
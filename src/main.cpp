#include <vector>
#include <iostream>
#include <numeric>
#include "lib/DisplayApi.h"
#include "lib/Scene.h"
#include "lib/Renderable.h"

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

int main() {
    DisplayApi displayApi = DisplayApi();

    Scene scene = Scene();

    scene.renderables.push_back(
        
    )

    Renderable renderable = new Renderable();

    // Create a grid of colors
    // std::vector<std::vector<sf::Color>> grid(DisplayApi::GRID_H, std::vector<sf::Color>(DisplayApi::GRID_W));

    std::vector<sf::Color> grid(DisplayApi::GRID_W * DisplayApi::GRID_H);

    setGradient(grid);

    displayApi.drawGrid(grid);

    sf::Clock clock;
    // const float updateInterval = 0.001f;

    std::vector<float> dtSamples = std::vector<float>();

    // Main loop
    while (displayApi.window.isOpen())
    {
        sf::Event event;

        // Handle events
        while (displayApi.window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed) displayApi.window.close();
        }

        float dt = clock.restart().asMilliseconds();
        dtSamples.push_back(dt);

        // if (dt >= updateInterval)
        // {
            fadeOut(grid);
            // clock.restart();
        // }

        displayApi.drawGrid(grid);
    }

    float average = accumulate(dtSamples.begin(), dtSamples.end(), 0.0f) / dtSamples.size();

    std::cout << "Average dt: " << average << " ms" << std::endl;
    std::cout << "Number of samples: " << dtSamples.size() << std::endl;

    return 0;
}
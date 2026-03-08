#pragma once

#include <vector>
#include <SFML/Graphics.hpp>
#include "Scene.h"

class PixelGrid 
{
private:
public:
    std::vector<sf::Color> grid;
    uint16_t WIDTH;
    uint16_t HEIGHT;
    uint16_t GRID_W;
    uint16_t GRID_H;
    PixelGrid(uint16_t width, uint16_t height, uint16_t gridW, uint16_t gridH);

    sf::Color& at(uint16_t x, uint16_t y);

    void updateFromScene(Scene &scene);
};
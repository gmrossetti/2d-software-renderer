#pragma once

#include <vector>
#include <SFML/Graphics.hpp>
#include "game/entities/Scene.h"

class PixelGrid 
{
private:
public:
    std::vector<sf::Color> grid;

    const uint16_t WIDTH;
    const uint16_t HEIGHT;
    const uint16_t GRID_W;
    const uint16_t GRID_H;
    
    PixelGrid(uint16_t width, uint16_t height, uint16_t gridW, uint16_t gridH);

    sf::Color& at(uint16_t x, uint16_t y);

    void updateFromScene(Scene &scene);
};
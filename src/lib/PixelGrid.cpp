#include "PixelGrid.h"

PixelGrid::PixelGrid(uint16_t width, uint16_t height, uint16_t gridW, uint16_t gridH)
{
    PixelGrid::WIDTH = width;
    PixelGrid::HEIGHT = height;
    PixelGrid::GRID_W = gridW;
    PixelGrid::GRID_H = gridH;

    grid = std::vector<sf::Color>(PixelGrid::GRID_W * PixelGrid::GRID_H);
}

sf::Color& PixelGrid::at(uint16_t x, uint16_t y)
{
    int factor = 1;
    return grid.at(x * GRID_W + y /* * (factor^2)*/);
}

void PixelGrid::updateFromScene(Scene &scene)
{
    grid = std::vector<sf::Color>(GRID_W * GRID_H); // reset grid. TODO: optimize
    int factor = 1;

    for (Vertex vertex : scene.vertices)
    {
        grid.at(vertex.x * vertex.y * (factor^2)) = sf::Color::White;
    }
}

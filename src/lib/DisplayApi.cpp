#include "DisplayApi.h"

void DisplayApi::drawGrid(std::vector<std::vector<sf::Color>> &grid)
{
    sf::Image image = gridToImage(grid);

    sf::Texture texture;
    texture.loadFromImage(image);

    sf::Sprite sprite(texture);

    // Scale up pixels
    sprite.setScale(
        (float)WIDTH / GRID_W,
        (float)HEIGHT / GRID_H
    );

    window.clear();
    window.draw(sprite);
    window.display();
}

// converts a grid of vectors in an sf::Image
sf::Image DisplayApi::gridToImage(std::vector<std::vector<sf::Color>> &grid)
{
    // Texture to draw pixels
    sf::Image image;
    image.create(GRID_W, GRID_H);

    for (int y = 0; y < GRID_H; y++)
        for (int x = 0; x < GRID_W; x++)
            image.setPixel(x, y, grid[y][x]);

    return image;
}
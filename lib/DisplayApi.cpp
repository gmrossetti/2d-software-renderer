#include "DisplayApi.h"

void DisplayApi::drawGrid(std::vector<sf::Color> &grid)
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
sf::Image DisplayApi::gridToImage(std::vector<sf::Color> &grid)
{
    // Texture to draw pixels
    sf::Image image;
    image.create(GRID_W, GRID_H);

    for (int i = 0; i < DisplayApi::GRID_H * DisplayApi::GRID_W; i++) {
        int x = i % DisplayApi::GRID_W;
        int y = i / DisplayApi::GRID_W;

        image.setPixel(x, y, grid[i]);
    }

    return image;
}
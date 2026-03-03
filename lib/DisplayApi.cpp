#include "DisplayApi.h"

DisplayApi::DisplayApi()
{
    DisplayApi::texture = sf::Texture();
    texture.create(GRID_W, GRID_H);

    DisplayApi::sprite = sf::Sprite(texture);

    DisplayApi::sprite.setTexture(DisplayApi::texture);
    
    // Scale up pixels
    DisplayApi::sprite.setScale(
        (float)WIDTH / GRID_W,
        (float)HEIGHT / GRID_H
    );
}

void DisplayApi::drawGrid(std::vector<sf::Color> &grid)
{
    sf::Image image = gridToImage(grid);

    texture.update(image);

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
#pragma once

#include <SFML/Graphics.hpp>

class DisplayApi 
{
private:
    sf::Texture texture;
    sf::Sprite sprite;
public:
    /* window dimensions */
    const uint16_t WIDTH;
    const uint16_t HEIGHT;

    /* rendering dimensions */
    const uint16_t GRID_W;
    const uint16_t GRID_H;

    sf::VideoMode videoMode;
    sf::RenderWindow window;
    
    DisplayApi(uint16_t, uint16_t, uint16_t, uint16_t);

    void drawGrid(std::vector<sf::Color>&);
    sf::Image gridToImage(std::vector<sf::Color>&);
};
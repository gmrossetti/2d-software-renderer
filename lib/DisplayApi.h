#pragma once

#include <SFML/Graphics.hpp>

class DisplayApi 
{
private:
public:
    static const int WIDTH = 2000;
    static const int HEIGHT = 2000;
    static const int GRID_W = 50;
    static const int GRID_H = 50;

    inline static sf::VideoMode videoMode{WIDTH, HEIGHT};
    inline static sf::RenderWindow window{videoMode, "Color Grid"};
    
    void drawGrid(std::vector<std::vector<sf::Color>>&);
    sf::Image gridToImage(std::vector<std::vector<sf::Color>>&);
};
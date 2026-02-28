#pragma once

#include <SFML/Graphics.hpp>

class DisplayApi 
{
private:
public:
    static const int WIDTH = 800;
    static const int HEIGHT = 800;
    static const int GRID_W = 100;
    static const int GRID_H = 100;

    inline static sf::VideoMode videoMode{WIDTH, HEIGHT};
    inline static sf::RenderWindow window{videoMode, "Color Grid"};
    
    void drawGrid(std::vector<std::vector<sf::Color>>&);
    sf::Image gridToImage(std::vector<std::vector<sf::Color>>&);
};
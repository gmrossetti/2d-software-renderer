#pragma once

#include <SFML/Graphics.hpp>

class DisplayApi 
{
private:
    sf::Texture texture;
    sf::Sprite sprite;
public:
    static const int WIDTH = 2000;
    static const int HEIGHT = 2000;
    static const int GRID_W = 50;
    static const int GRID_H = 50;

    DisplayApi();

    inline static sf::VideoMode videoMode{WIDTH, HEIGHT};
    inline static sf::RenderWindow window{videoMode, "Color Grid"};
    
    void drawGrid(std::vector<sf::Color>&);
    sf::Image gridToImage(std::vector<sf::Color>&);
};
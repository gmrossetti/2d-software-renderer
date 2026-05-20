#include "InputHandler.h"

void InputHandler::pool()
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
    {
        key = sf::Keyboard::Key::A;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
    {
        key = sf::Keyboard::Key::D;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
    {
        key = sf::Keyboard::Key::W;
    }
    else if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
    {
        key = sf::Keyboard::Key::S;
    } else 
    {
        key = sf::Keyboard::Key::Unknown;
    }
}
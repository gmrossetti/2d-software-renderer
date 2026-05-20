#pragma once

#include "../lib/common.h"
#include "../lib/DisplayApi.h"

class InputHandler 
{
public:
    sf::Keyboard::Key key = sf::Keyboard::Key::Unknown;
    void pool();
};
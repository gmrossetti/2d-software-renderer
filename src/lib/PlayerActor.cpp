#include "PlayerActor.h"

void PlayerActor::beginPlay()
{

}

void PlayerActor::tick(float dt)
{
    if (input_handler_.key == sf::Keyboard::Key::A)
    {
        pos_x_ -= speed_ * dt;
    }
    else if (input_handler_.key == sf::Keyboard::Key::D)
    {
        pos_x_ += speed_ * dt;
    }
    else if (input_handler_.key == sf::Keyboard::Key::W)
    {
        pos_y_ -= speed_ * dt;
    }
    else if (input_handler_.key == sf::Keyboard::Key::S)
    {
        pos_y_ += speed_ * dt;
    }
}

Point PlayerActor::getPositionPoint()
{
    return {
        static_cast<int>(std::round(pos_x_)),
        static_cast<int>(std::round(pos_y_)),
    };
}
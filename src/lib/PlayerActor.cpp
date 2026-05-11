#include "PlayerActor.h"

void PlayerActor::beginPlay()
{

}

void PlayerActor::tick(float dt)
{
    if (key_ == sf::Keyboard::Key::A)
    {
        position.x--;
    }
    else if (key_ == sf::Keyboard::Key::D)
    {
        position.x++;
    }
    else if (key_ == sf::Keyboard::Key::W)
    {
        position.y--;
    }
    else if (key_ == sf::Keyboard::Key::S)
    {
        position.y++;
    }
}
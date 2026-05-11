#pragma once

#include "AActor.h"
#include "common.h"
#include <SFML/Graphics.hpp>

// TODO: implement Di of InputSystem istead of a single Key variable reference
class PlayerActor : AActor 
{
private:
    // InputSystem& input_;

    sf::Keyboard::Key &key_;

public:
    // PlayerActor(InputSystem& input)
    //     : input_(input)
    // {}
    
    PlayerActor(sf::Keyboard::Key &key)
    : key_(key)
    {}

    Point position{0, 0};

    void beginPlay() override;

    void tick(float dt) override;
};
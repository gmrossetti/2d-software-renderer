#pragma once

#include "AActor.h"
#include <SFML/Graphics.hpp>
#include <cmath>

// TODO: implement Di of InputSystem istead of a single Key variable reference
class PlayerActor : AActor 
{
private:
    // InputSystem& input_;

    sf::Keyboard::Key &key_;
    const int speed_ = 50;

    float pos_x_ = 0;
    float pos_y_ = 0;

public:
    // PlayerActor(InputSystem& input)
    //     : input_(input)
    // {}
    
    PlayerActor(sf::Keyboard::Key &key)
    : key_(key)
    {}

    void beginPlay() override;

    void tick(float dt) override;

    Point getPositionPoint() override;
};
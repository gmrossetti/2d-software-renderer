#pragma once

#include "AActor.h"
#include "../input/InputHandler.h"
#include <SFML/Graphics.hpp>
#include <cmath>

class PlayerActor : AActor 
{
private:
    InputHandler &input_handler_;

    const int speed_ = 50;

    float pos_x_ = 0;
    float pos_y_ = 0;

    bool is_action_active(InputHandler::Action) const;

public:
    PlayerActor(InputHandler &input_handler)
    : input_handler_(input_handler)
    {}

    void beginPlay() override;

    void tick(float dt) override;

    Point getPositionPoint() override;
};
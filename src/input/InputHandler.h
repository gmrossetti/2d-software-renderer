#pragma once

#include <vector>
#include <array>
#include "lib/DisplayApi.h"

class InputHandler 
{
public:
    enum Action
    {
        NONE,
        MOVE_FOREWARD,
        MOVE_BACKWARD,
        MOVE_LEFTWARD,
        MOVE_RIGHTWARD,
        GROW,
        SHRINK,
        ROTATE_CW,
        ROTATE_ACW
    };
    
    enum ActionStatus
    {
        INACTIVE = 0,
        ACTIVE = 1,
    };

private:
    std::vector<sf::Keyboard::Key> key_bound_ = {};

    std::array<Action, sf::Keyboard::KeyCount> key_binding_ = {};

    std::array<ActionStatus, sf::Keyboard::KeyCount> action_status_ = {};

public:
    InputHandler();

    void pool();

    const ActionStatus lookup_action_status(Action) const;
};
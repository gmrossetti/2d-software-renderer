#include "PlayerActor.h"

void PlayerActor::beginPlay()
{

}

void PlayerActor::tick(float dt)
{
    const int step_x =
        int(is_action_active(InputHandler::Action::MOVE_RIGHTWARD)) -
        int(is_action_active(InputHandler::Action::MOVE_LEFTWARD));

    const int step_y =
        int(is_action_active(InputHandler::Action::MOVE_BACKWARD)) -
        int(is_action_active(InputHandler::Action::MOVE_FOREWARD));

    pos_x_ += step_x * speed_ * dt;
    pos_y_ += step_y * speed_ * dt;
}

bool PlayerActor::is_action_active(InputHandler::Action action) const
{
    return input_handler_.lookup_action_status(action) == InputHandler::ActionStatus::ACTIVE;
}

Point PlayerActor::getPositionPoint()
{
    return {
        static_cast<int>(std::round(pos_x_)),
        static_cast<int>(std::round(pos_y_)),
    };
}
#include "PlayerActor.h"

ShapeComponent PlayerActor::generateShapeComponent() {
    Tris tris1(
        Point{0, 0},
        Point{10, 0},
        Point{0, 10}
    );
    
    Tris tris2(
        Point{0, 0},
        Point{-10, 0},
        Point{0, -10}
    );

    ShapeComponent shapeComponent;
    shapeComponent.tris.push_back(tris1);
    shapeComponent.tris.push_back(tris2);

    return shapeComponent;
}

PlayerActor::PlayerActor(InputHandler &input_handler)
    : input_handler_(input_handler)
    , AActor(generateShapeComponent())
{}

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

    const int step_size =
        int(is_action_active(InputHandler::Action::GROW)) -
        int(is_action_active(InputHandler::Action::SHRINK));

    const int step_rotation =
        int(is_action_active(InputHandler::Action::ROTATE_CW)) -
        int(is_action_active(InputHandler::Action::ROTATE_ACW));

    pos_x_ += step_x * speed_ * dt;
    pos_y_ += step_y * speed_ * dt;

    size_ += step_size * 1 * dt;

    rotation_ += step_rotation * 1 * dt;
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

float PlayerActor::getSize()
{
    return size_;
}

float PlayerActor::getRotation()
{
    return rotation_;
}
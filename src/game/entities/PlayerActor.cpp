#include "PlayerActor.h"

ShapeComponent PlayerActor::generateShapeComponent() {
    Point v1;
    v1.x = 0;
    v1.y = 0;

    Point v2;
    v2.x = 10;
    v2.y = 0;

    Point v3;
    v3.x = 0;
    v3.y = 10;

    Tris tris(v1, v2, v3);
    ShapeComponent shapeComponent;
    shapeComponent.tris.push_back(tris);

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
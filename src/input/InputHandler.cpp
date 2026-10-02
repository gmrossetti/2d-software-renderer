#include "InputHandler.h"

InputHandler::InputHandler()
{
    key_binding_.fill(Action::NONE);

    key_binding_.at(sf::Keyboard::Key::W) = Action::MOVE_FOREWARD;
    key_binding_.at(sf::Keyboard::Key::A) = Action::MOVE_LEFTWARD;
    key_binding_.at(sf::Keyboard::Key::S) = Action::MOVE_BACKWARD;
    key_binding_.at(sf::Keyboard::Key::D) = Action::MOVE_RIGHTWARD;

    key_binding_.at(sf::Keyboard::Key::G) = Action::GROW;
    key_binding_.at(sf::Keyboard::Key::H) = Action::SHRINK;

    key_binding_.at(sf::Keyboard::Key::F) = Action::ROTATE_CW;
    key_binding_.at(sf::Keyboard::Key::E) = Action::ROTATE_ACW;

    key_bound_.push_back(sf::Keyboard::Key::W);
    key_bound_.push_back(sf::Keyboard::Key::A);
    key_bound_.push_back(sf::Keyboard::Key::S);
    key_bound_.push_back(sf::Keyboard::Key::D);

    key_bound_.push_back(sf::Keyboard::Key::G);
    key_bound_.push_back(sf::Keyboard::Key::H);

    key_bound_.push_back(sf::Keyboard::Key::F);
    key_bound_.push_back(sf::Keyboard::Key::E);

    action_status_.fill(ActionStatus::INACTIVE);
}

void InputHandler::pool()
{
    for (sf::Keyboard::Key key : key_bound_)
    {
        Action action = key_binding_.at(key);

        action_status_.at(action) = sf::Keyboard::isKeyPressed(key) 
            ? ActionStatus::ACTIVE
            : ActionStatus::INACTIVE;
    }
}

const InputHandler::ActionStatus InputHandler::lookup_action_status(Action action) const {
    return action_status_.at(action);
}
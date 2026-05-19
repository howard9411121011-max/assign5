#include "Player.h"
#include "InputController.h"

Player::Player(float x, float y)
    :GameObject(x,y,40,40, BLUE), speed(4.0f) {
}

void Player::update() {
    Vector2 direction = InputController::getMovementInput();

    x += direction.x * speed;
    y += direction.y * speed;

}




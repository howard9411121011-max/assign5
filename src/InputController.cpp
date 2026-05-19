#include "InputController.h"

Vector2 InputController::getMovementInput() {
    Vector2 direction = {0, 0};

    if (IsKeyDown(KEY_W)) {
        direction.y -= 1;
    }

    if (IsKeyDown(KEY_S)) {
        direction.y += 1;
    }

    if (IsKeyDown(KEY_A)) {
        direction.x -= 1;
    }

    if (IsKeyDown(KEY_D)) {
        direction.x += 1;
    }

    return direction;
}



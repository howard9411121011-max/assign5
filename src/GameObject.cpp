#include "GameObject.h"

GameObject::GameObject(float x, float y, float width, float height, Color color)
    : x(x), y(y), width(width), height(height), color(color) {
}

void GameObject::update() {
    // Normal GameObject does not need update behavior for now.
}

void GameObject::draw() const {
    DrawRectangle(x, y, width, height, color);
}

GameObject::~GameObject() {
}

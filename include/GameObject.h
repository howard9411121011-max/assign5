#ifndef GAMEOBJECT_H
#define GAMEOBJECT_H

#include "raylib.h"

class GameObject {
protected:
    float x;
    float y;
    float width;
    float height;
    Color color;

public:
    GameObject(float x, float y, float width, float height, Color color);

    virtual void update();
    virtual void draw() const;

    virtual ~GameObject();
};

#endif

#ifndef PLAYER_H
#define PLAYER_H

#include "GameObject.h"

class Player : public GameObject {
private:
    float speed;

public:
    Player(float x, float y);

    void update() override;
};

#endif

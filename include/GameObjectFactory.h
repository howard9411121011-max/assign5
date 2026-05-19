#ifndef GAMEOBJECTFACTORY_H
#define GAMEOBJECTFACTORY_H

#include <memory>
#include "GameObject.h"
#include "Player.h"

class GameObjectFactory {
public:
    static std::unique_ptr<Player> createPlayer(float x, float y);
    static std::unique_ptr<GameObject> createRock(float x, float y);
    static std::unique_ptr<GameObject> createTreasure(float x, float y);
};

#endif

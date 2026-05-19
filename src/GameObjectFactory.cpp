#include "GameObjectFactory.h"

std::unique_ptr<Player> GameObjectFactory::createPlayer(float x,float y) {
    return std::make_unique<Player>(x, y);
}

std::unique_ptr<GameObject>GameObjectFactory::createRock(float x,float y) {
    return std::make_unique<GameObject>(x,y,80,40,BROWN);
} 

std::unique_ptr<GameObject>GameObjectFactory::createTreasure(float x, float y) {
    return std::make_unique<GameObject>(x, y, 50, 50, GOLD);
}



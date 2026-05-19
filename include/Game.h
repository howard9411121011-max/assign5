#ifndef GAME_H
#define GAME_H

#include <vector>
#include <memory>
#include "GameObject.h"
#include "Player.h"

class Game {
private:
    std::unique_ptr<Player> player;
    std::vector<std::unique_ptr<GameObject>> objects;

    void update();
    void draw() const;

public:
    Game();
    void run();
};

#endif



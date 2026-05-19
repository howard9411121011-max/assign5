#include "Game.h"
#include "GameObjectFactory.h"
#include "raylib.h"

Game::Game() {
    player = GameObjectFactory::createPlayer(100, 100);

    objects.push_back(GameObjectFactory::createRock(280, 150));
    objects.push_back(GameObjectFactory::createRock(430, 260));
    objects.push_back(GameObjectFactory::createTreasure(650, 340));
}

void Game::run() {
    InitWindow(800, 450, "Treasure Hunter");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        update();
        draw();
    }

    CloseWindow();
}

void Game::update() {
    player->update();

    for (auto& object : objects) {
        object->update();
    }
}

void Game::draw() const {
    BeginDrawing();

    ClearBackground(RAYWHITE);

    DrawText("Treasure Hunter",20,20,24,BLACK);
    DrawText("Use WASD to move the player",20,50,18, DARKGRAY);

    for (const auto& object : objects) {
        object->draw();
    }

    player->draw();

    EndDrawing();
}


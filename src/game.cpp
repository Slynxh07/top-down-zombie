#include "game.h"
#include "raylib.h"

Game::Game() {
    
}

int Game::Init() {
    InitWindow(600, 400, "Zombie");
    SetTargetFPS(60);
    return 0;
}

int Game::Run() {
    while (!WindowShouldClose()) {
        update();
        draw();    
    }
    return 0;
}

int Game::Close() {
    CloseWindow();
    return 0;
}

void Game::update() {
    player.Update();
    zombie.Update();
}

void Game::draw() {
    BeginDrawing();
    
    ClearBackground(RAYWHITE);
    
    player.Draw();
    zombie.Draw();

    DrawFPS(10, 10);

    EndDrawing();
}
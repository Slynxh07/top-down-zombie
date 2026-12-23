#include "player.h"

Player::Player() {
    health = 100.0f;
    pos = {0, 0};
    velocity = {0, 0};
    tag = PLAYER;
    speed = 10.0f;
    rad = 5.0f;
}

void Player::Update() {
    velocity = resolveVelocity();

    pos.x += velocity.x;
    pos.y -= velocity.y;
}

void Player::Draw() {
    DrawCircle(pos.x, pos.y, 5, BLACK);
}

Vector2 Player::resolveVelocity() {
    Vector2 dir;
    dir.x = (IsKeyDown(KEY_D) ? 1.0f : 0.0f) - (IsKeyDown(KEY_A) ? 1.0f : 0.0f);
    dir.y = (IsKeyDown(KEY_W) ? 1.0f : 0.0f) - (IsKeyDown(KEY_S) ? 1.0f : 0.0f);
    return {dir.x * speed, dir.y * speed};
}

bool Player::InDetectionArea(Vector2 pos, float rad) {
    return CheckCollisionCircles(this->pos, this->rad, pos, rad);
}
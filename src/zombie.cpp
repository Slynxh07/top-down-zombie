#include "zombie.h"

Zombie::Zombie() {
    health = 100.0f;
    pos = { 200, 200 };
    velocity = { 0, 0 };
}

void Zombie::Update() {
    pos.x += velocity.x;
    pos.y -= velocity.y;
}

void Zombie::Draw() {
    DrawCircle(pos.x, pos.y, 5, GREEN);
}
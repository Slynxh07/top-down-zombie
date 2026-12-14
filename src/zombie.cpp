#include "zombie.h"

Zombie::Zombie() {
    health = 100.0f;
    pos = { 200, 200 };
    velocity = { 0, 0 };
    tag = ZOMBIE;
    detectionArea = DetectionArea(30, pos, 1, PLAYER);
}

void Zombie::Update() {
    pos.x += velocity.x;
    pos.y -= velocity.y;
    detectionArea.UpdatePos(pos);
}

void Zombie::Draw() {
    detectionArea.Draw();
    DrawCircle(pos.x, pos.y, 5, GREEN);
}

bool Zombie::InDetectionArea(DetectionArea area) {
    return CheckCollisionCircles(pos, 5, area.GetPos(), area.GetRad());
}
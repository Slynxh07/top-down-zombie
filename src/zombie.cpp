#include "zombie.h"

Zombie::Zombie() {
    health = 100.0f;
    pos = { 200, 200 };
    velocity = { 0, 0 };
    tag = ZOMBIE;
    playerDetection = DetectionArea(30, pos, {EntityTag::PLAYER});
    rad = 5.0f;
}

void Zombie::Update() {
    if (!follow()) Vector2 target = idle(target); 

    playerDetection.UpdatePos(pos);
}

void Zombie::Draw() {
    playerDetection.Draw();
    DrawCircle(pos.x, pos.y, 5, GREEN);
}

bool Zombie::InDetectionArea(Vector2 pos, float rad) {
    return CheckCollisionCircles(this->pos, this->rad, pos, rad);
}

bool Zombie::follow() {
    Entity *e = findPlayer();
    if (e == nullptr) return false;
    Vector2 target = e->GetPos();
    Vector2 diff = { target.x - pos.x, target.y - pos.y};
    
    return true;
}

Entity* Zombie::findPlayer() {
    return nullptr;
}

Vector2 Zombie::idle(Vector2 target) {
    Vector2 nextTarget = target;
    if (pos.x == target.x && target.y == target.y) {
        
    }
    return nextTarget;
}
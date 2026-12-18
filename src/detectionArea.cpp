#include "detectionArea.h"

#include <cstdarg>

#include "player.h"

DetectionArea::DetectionArea() {
    this->rad = 0;
    this->UpdatePos({0, 0});
    this->targetTypes = {};
}

DetectionArea::DetectionArea(float rad, Vector2 pos, std::initializer_list<EntityTag> targetTypes) {
    this->rad = rad;
    this->UpdatePos(pos);
    this->targetTypes = targetTypes;
}

void DetectionArea::UpdatePos(Vector2 pos) {
    this->pos = pos;
}

void DetectionArea::Draw() {
    DrawCircle(pos.x, pos.y, rad, BLUE);
}

Entity *DetectionArea::Scan(const std::vector<std::unique_ptr<Entity>>& entities) {
    for (auto &entity : entities) {
        if (isTarget(entity->GetEntityTag()) && inRange(*entity)) {
            return entity.get();
        }
    }
    return nullptr;
}

bool DetectionArea::inRange(Entity &entity) {
    return entity.InDetectionArea(this->GetPos(), this->GetRad());
}

bool DetectionArea::isTarget(EntityTag t) {
    for (EntityTag tag : targetTypes) {
        if (t == tag) return true;
    }
    return false;
}

float DetectionArea::GetRad() {
    return rad;
}

Vector2 DetectionArea::GetPos() {
    return pos;
}
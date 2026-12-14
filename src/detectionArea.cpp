#include "detectionArea.h"

#include <cstdarg>
#include "player.h"

DetectionArea::DetectionArea() {
    this->rad = 0;
    this->UpdatePos({0, 0});
    this->targetTypes = {};
}

DetectionArea::DetectionArea(float rad, Vector2 pos, int targetTypeCount, EntityTag targetTypes...) {
    this->rad = rad;
    this->UpdatePos(pos);
    va_list list;
    va_start(list, targetTypeCount);
    for (int i = 0; i < targetTypeCount; i++) {
        this->targetTypes.push_back(va_arg(list, EntityTag));
    }
    va_end(list);
}

void DetectionArea::UpdatePos(Vector2 pos) {
    this->pos = pos;
}

void DetectionArea::Draw() {
    DrawCircle(pos.x, pos.y, rad, BLUE);
}

Entity &DetectionArea::Scan(std::vector<Entity> entities) {
    for (auto entity : entities) {
        if (isTarget(entity.GetEntityTag()) && inRange(entity)) {
            return entity;
        }
    }
}

bool DetectionArea::inRange(Entity &entity) {
    return entity.inDetectionArea(*this);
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
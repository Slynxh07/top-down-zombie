#include "detectionArea.h"

DetectionArea::DetectionArea() {
    
}

DetectionArea::DetectionArea(float rad, Tag targetType, Vector2 pos) {
    this->rad = rad;
    this->targetType = targetType;
    this->UpdatePos(pos);
}

void DetectionArea::UpdatePos(Vector2 pos) {
    this->pos = pos;
}

void DetectionArea::Draw() {
    DrawCircle(pos.x, pos.y, rad, BLUE);
}
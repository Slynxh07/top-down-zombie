#pragma once

#include "raylib.h"
#include "tags.h"

class DetectionArea {
    public:
        DetectionArea();
        DetectionArea(float rad, Tag targetType, Vector2 pos);
        void UpdatePos(Vector2 pos);
        void Draw();
    private:
        Tag targetType;
        Vector2 pos;
        float rad;
};
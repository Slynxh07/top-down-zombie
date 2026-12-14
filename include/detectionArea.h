#pragma once

#include <vector>

#include "raylib.h"
#include "entity.h"

class DetectionArea {
    public:
        DetectionArea();
        DetectionArea(float rad, Vector2 pos, int targetTypeCount, EntityTag targetTypes...);
        void UpdatePos(Vector2 pos);
        void Draw();
        Entity &Scan(std::vector<Entity> entities);
        float GetRad();
        Vector2 GetPos();
    private:
        bool inRange(Entity &entity);
        bool isTarget(EntityTag t);

        std::vector<EntityTag> targetTypes;
        Vector2 pos;
        float rad;
};
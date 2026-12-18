#pragma once

#include <vector>
#include <memory>

#include "raylib.h"
#include "entity.h"

class DetectionArea {
    public:
        DetectionArea();
        DetectionArea(float rad, Vector2 pos, std::initializer_list<EntityTag> targetTypes);
        void UpdatePos(Vector2 pos);
        void Draw();
        Entity *Scan(const std::vector<std::unique_ptr<Entity>> &entities);
        float GetRad();
        Vector2 GetPos();
    private:
        bool inRange(Entity &entity);
        bool isTarget(EntityTag t);

        std::vector<EntityTag> targetTypes;
        Vector2 pos;
        float rad;
};
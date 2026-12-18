#pragma once

#include "entity.h"
#include "detectionArea.h"

class Zombie : protected Entity {
    public:
        Zombie();
        void Update() override;
        void Draw() override;
        bool InDetectionArea(Vector2 pos, float rad) override;
    private:
        float health;
        DetectionArea detectionArea;
};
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
        bool follow();
        Entity* findPlayer();
        Vector2 idle(Vector2 target);
        float health;
        float rad;
        DetectionArea playerDetection;
};

#pragma once

#include "entity.h"

class Player : protected Entity {
    public:
        Player();
        void Update() override;
        void Draw() override;
        bool InDetectionArea(DetectionArea area) override;
    private:
        float health;
        float speed;

        Vector2 resolveVelocity();
};
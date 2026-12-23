#pragma once

#include "entity.h"

class Player : protected Entity {
    public:
        Player();
        void Update() override;
        void Draw() override;
        bool InDetectionArea(Vector2 pos, float rad) override;
    private:
        float health;
        float speed;
        float rad;

        Vector2 resolveVelocity();
};
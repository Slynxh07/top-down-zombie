#pragma once

#include "entity.h"

class Player : protected Entity {
    public:
        Player();
        void Update() override;
        void Draw() override;
    private:
        float health;
        float speed;

        Vector2 resolveVelocity();
};
#pragma once

#include "entity.h"

class Zombie : protected Entity {
    public:
        Zombie();
        void Update() override;
        void Draw() override;
    private:
        float health;
};
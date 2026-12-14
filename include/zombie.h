#pragma once

#include "entity.h"
#include "detectionArea.h"

class Zombie : protected Entity {
    public:
        Zombie();
        void Update() override;
        void Draw() override;
        bool InDetectionArea(DetectionArea area) override;
    private:
        float health;
        DetectionArea detectionArea;
};
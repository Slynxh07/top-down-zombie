#pragma once

#include "raylib.h"

class Entity {
    public:
        virtual void Update() = 0;
        virtual void Draw() = 0;
    
    protected:
        Vector2 pos;
        Vector2 velocity;
};
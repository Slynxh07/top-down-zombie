#pragma once

#include "raylib.h"
#include "tags.h"

class Entity {
    public:
        virtual void Update() = 0;
        virtual void Draw() = 0;
        Tag GetTag();
    
    protected:
        Vector2 pos;
        Vector2 velocity;
        Tag tag;
};
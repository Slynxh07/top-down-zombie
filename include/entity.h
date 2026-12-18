#pragma once

#include "object.h"

enum EntityTag {
    PLAYER = 1,
    ZOMBIE,
};

class Entity : protected Object {
    public:
        virtual void Update() = 0;
        virtual void Draw() = 0;
        virtual bool InDetectionArea(Vector2 pos, float rad) = 0;
        EntityTag GetEntityTag();
    
    protected:
        Vector2 velocity;
        EntityTag tag;
};
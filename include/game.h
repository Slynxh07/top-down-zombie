#pragma once

#include "player.h"
#include "zombie.h"

class Game {
    public:
        Game();
        int Init();
        int Run();
        int Close();
    private:
        void draw();
        void update();

        Player player;
        Zombie zombie;
};
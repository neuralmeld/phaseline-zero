#ifndef GAME_STATE_H
#define GAME_STATE_H

#include <vector>
#include "nation.h"

struct GameState{
    std::vector<Nation> nations{};
};


#endif
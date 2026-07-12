#ifndef GAME_STATE_MANAGER_H
#define GAME_STATE_MANAGER_H

#include <vector>
#include "../entities/nation.h"
#include "../entities/game_state.h"

class GameStateManager {
    /**
     * New Game:
     * Take in as input the initial setting for the nations (oil, capitol)
     * Initialize the vector of nations
     *  Write the initial game state to game state file
     *  Represent the board (States/territories) (initialize)
     * 
     * Load/Save:
     *  Read/Write the game state file
     *  initialize the game from the load file.
     * 
     * Update the game state as the timesteps move forward
     *  Manage the overall game state data.
     */
    public:
        GameStateManager() {
            std::cout << "Game State Manager Initialized\n";
        }

        GameState game_state;

        void initialize_new_game(int num_nations, int init_capitol, int init_oil);

        void export_game_state();

        void load_game_state(std::string path_to_game_file);

};


#endif
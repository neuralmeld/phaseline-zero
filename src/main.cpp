#include <iostream>
#include "./systems/game_state_sys/game_state_manager.h"

int main() {
    // Generate the initial game state
        /**
         * Classes in C++ | Simple
         *  - Class to manage the game state
         *  - Class to represent each Nation
         * Data structures | (STRUCTS) | Capture GAME STATE 
            * - Entities (User | Enemies) Nations of the board
            * - How ther nations are represented
        * Learn how to handle file reads/writes
         */ 

        // Instantiate the Game State CLass
            //Object to | eutgher read in the game state file or initial;e a new game
    
    /** 
        DATA STRUCTURE FOR THE decisions (queue??)
        # Loop (time-step aware) That will run the different phases of the turn

        # Economy phase - Submit the decisions (economy) decisions

        # Battle phase - Submit their decisions ()
    */

    // Resolve all decisions made. Submit function.

    // NEW GAME TEST:
    int num_nations{5};
    int init_capitol{2000};
    int init_oil{5000};

    GameStateManager game_state_mgr;
    game_state_mgr.initialize_new_game(num_nations, init_capitol, init_oil);

    return 0;
}
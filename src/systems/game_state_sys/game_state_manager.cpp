#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "../entities/nation.h"
#include "../entities/game_state.h"
#include "game_state_manager.h"

void GameStateManager::initialize_new_game(int num_nations, int init_capitol, int init_oil) {
    // Iterate through the num_nations | create nation ofr each index
    // Will return the gamestate object
    std::cout <<"INITIALIZING GAME with:\n";
    std::cout << "Nations: " << num_nations << "\n";
    std::cout << "OIL: " << init_oil << "\n";
    std::cout << "Capitol: " << init_capitol << "\n";
};

void GameStateManager::export_game_state() {
    /// Save the game state to thge json file

};

void GameStateManager::load_game_state(std::string path_to_game_file) {

};
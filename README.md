
This is NeuralMeld!

What are we building: 
4X Game Engine

Requirements/Goals:
- Turn based strategy game
- Economy | Simple economy with resources
    - Capitol | Gold
    - Oil
    - How many states each civ has??? 
        - More territories = more resources?
            - Each terrritory will have different resources
- Battle actions
    - Units
        - Single (Not constrained by tile type)
            -Later:   
                - Army | Ground units
                - Navy | Navy Units
                - Air Force | Air Force units

- Start of the game 
    - Need some inputs | generator to  create the initial game state



Structure:
.
├── Makefile
├── README.md
└── src
    ├── main.cpp
    ├── main.h
    └── systems
        ├── battle_sys
        └── economy_sys


Makefile Commands

The following commands can be used with this Makefile:

    make all
    make clean
    make program
    make build
    make release
    make debug
    make info




Pick up on: 
    - Fixing the inlcude paths
    - Make sure that the member function are returning, what they need to return
    - Re-add the treat warnings as errors flags in build
    - Figure how the include -I works in the makefile.
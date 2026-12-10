#include <iostream>
#include "src/MazeWorm.h"

int main() {
    MazeWorm worm;

    if (worm.loadFromFile("mazes/test-maze.txt")) {
        worm.printGraph();
        worm.findTheShortestPath();
    }

    // Output for first test maze--just loading and printing
    // v0:
    // v1: 2
    // v2: 3
    // v3: 4 5
    // v4:
    // v5: 6
    // v6:


    return 0;
}

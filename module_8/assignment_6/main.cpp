#include <iostream>
#include "src/MazeWorm.h"

int main() {
    MazeWorm worm;

    if (worm.loadFromFile("mazes/test-maze.txt")) {
        worm.printShortestPath();
        worm.findTheShortestPath();
    }

    return 0;
}

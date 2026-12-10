#include <iostream>
#include "src/MazeWorm.h"

int main() {
    MazeWorm worm;

    std::cout << "---test-maze.txt output---" << std::endl;
    if (worm.loadFromFile("mazes/test-maze.txt")) {
        worm.findTheShortestPath();
    }

    std::cout << "---test-maze2.txt output---" << std::endl;
    if (worm.loadFromFile("mazes/test-maze2.txt")) {
        worm.findTheShortestPath();
    }

    std::cout << "---maze.txt output---" << std::endl;
    if (worm.loadFromFile("mazes/maze.txt")) {
        worm.findTheShortestPath();
    }

    return 0;
}

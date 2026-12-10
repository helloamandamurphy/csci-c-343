//
// Created by Amanda Murphy on 12/10/26.
//

#include "MazeWorm.h"
#include <fstream>
#include <iostream>
#include <sstream>

// Resize if vertex does not currently fit within the graph
void MazeWorm::resizeToFitVertex(const int vertex) {
    if (vertex >= graph.size()) {
        graph.resize(vertex + 1);
    }
}

bool MazeWorm::loadFromFile(const std::string& filename) {
    // start with an empty graph
    graph.clear();

    // open file
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Cannot open file: " << filename << std::endl;
        return false;
    }

    // Read file
    std::string currentLine;
    while (std::getline(file, currentLine)) {
        // skip empty lines
        if (currentLine.empty()) {
            continue;
        }

        std::istringstream lineStream(currentLine);
        int sourceVertex;
        // try to get the first integer on the line
        if (!(lineStream >> sourceVertex)) {
            continue;
        }
        // if the vertex is greater than the graph, increase graph size
        resizeToFitVertex(sourceVertex);

        // Handle neighbors
        int neighborVertex;
        // Read the rest of the integers on the line / stop when we hit a -1 (end of line marker)
        while (lineStream >> neighborVertex && neighborVertex != -1) {
            // check to make sure graph is large enough to accommodate neighbor vertex
            resizeToFitVertex(neighborVertex);
            graph[sourceVertex].addNeighbor(neighborVertex);
        }
    }
    return true;

}

void MazeWorm::printGraph() const {
    for (size_t vertexIndex = 0; vertexIndex < graph.size(); ++vertexIndex) {
        std::cout << "v" << vertexIndex << ": ";
        for (int neighborVertex : graph[vertexIndex].getNeighbors()) {
            std::cout << neighborVertex << " ";
        }
        std::cout << std::endl;
    }
}

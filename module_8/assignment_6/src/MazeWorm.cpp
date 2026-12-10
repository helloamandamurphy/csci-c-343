//
// Created by Amanda Murphy on 12/10/26.
//

#include "MazeWorm.h"
#include <fstream>
#include <iostream>
#include <sstream>
#include <queue>
#include <stack>

// PRIVATE HELPERS
// Resize if vertex does not currently fit within the graph
void MazeWorm::resizeToFitVertex(const int vertex) {
    if (vertex >= graph.size()) {
        graph.resize(vertex + 1);
    }
}

bool MazeWorm::isValidVertex(int vertex) const {
    return vertex >= 1 && vertex < graph.size();
}

// PUBLIC MEMBER FUNCTIONS
// Constructor
MazeWorm::MazeWorm() {
    startVertex = -1;
    endVertex = -1;
}

bool MazeWorm::loadFromFile(const std::string& filename) {
    // start with an empty graph
    graph.clear();
    startVertex = -1;
    endVertex = -1;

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

        // sets first vertex to the starting vertex only if startVertex is -1 (first time the loop runs)
        if (startVertex == -1) {
            startVertex = sourceVertex;
        }

        // update endVertex value every time the loop runs so it holds the last value
        endVertex = sourceVertex;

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

void MazeWorm::findTheShortestPath() {
    // check if the startVertex and endVertex are within range
    if (!isValidVertex(startVertex) || !isValidVertex(endVertex)) {
        std::cout << "Invalid start or end vertex" << std::endl;
        return;
    }

    std::queue<int> wormTrail;

    // Initialize starting vertex
    graph[startVertex].setKnown(true);
    graph[startVertex].setCost(0);
    wormTrail.push(startVertex);

    // Explore vertices until the end
    while (!wormTrail.empty()) {
        int currentVertex = wormTrail.front();
        wormTrail.pop();

        // Stop early if worm gets to the end vertex
        if (currentVertex == endVertex) {
            break;
        }

        for (int neighborVertex : graph[currentVertex].getNeighbors()) {
            // only go to neighbors that are !known
            if (!graph[neighborVertex].isKnown()) {
                graph[neighborVertex].setKnown(true); // set on enqueue
                graph[neighborVertex].setCost(graph[currentVertex].getCost() + 1);
                graph[neighborVertex].setParent(currentVertex);
                wormTrail.push(neighborVertex);
            }
        }
    }
    printShortestPath();
}

void MazeWorm::printShortestPath() const {
    // Catch if endVertex is -1
    if (!isValidVertex(endVertex)) {
        std::cout << "No maze loaded" << std::endl;
        return;
    }

    if (!graph[endVertex].isKnown()) {
        std::cout << "No path found from " << startVertex << " to " << endVertex << std::endl;
        return;
    }

    // Get path by working backwards
    std::stack<int> shortestPath;
    int traceVertex = endVertex;
    while (traceVertex != -1) {
        shortestPath.push(traceVertex);
        traceVertex = graph[traceVertex].getParent();
    }

    // Print the cost and vector in reverse (start -> finish)
    std::cout << "Shortest Path Cost: " << graph[endVertex].getCost() << std::endl;
    std::cout << "Shortest Path: ";
    while (!shortestPath.empty()) {
        std::cout << shortestPath.top();
        shortestPath.pop();

        if (!shortestPath.empty()) {
            std::cout << " -> ";
        }
    }
    std::cout << std::endl;
}

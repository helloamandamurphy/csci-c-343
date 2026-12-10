//
// Created by Amanda Murphy on 12/10/26.
//

#ifndef ASSIGNMENT_6_MAZEWORM_H
#define ASSIGNMENT_6_MAZEWORM_H
#include <vector>

#include "Vertex.h"


class MazeWorm {
    std::vector<Vertex> graph;
    int startVertex;
    int endVertex;

    // Helper function to resize graph if vertex is out of current bounds
    void resizeToFitVertex(int vertex);

    // Helper function to check if vertex is in bounds
    bool isValidVertex(int vertex) const;

    public:
    // Constructor
    MazeWorm();

    // Load maze file
    bool loadFromFile(const std::string& filename);

    // Find shortest path
    void findTheShortestPath();

    // Print
    void printShortestPath() const;
};


#endif //ASSIGNMENT_6_MAZEWORM_H

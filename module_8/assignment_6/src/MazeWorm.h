//
// Created by Amanda Murphy on 12/10/26.
//

#ifndef ASSIGNMENT_6_MAZEWORM_H
#define ASSIGNMENT_6_MAZEWORM_H
#include <vector>

#include "Vertex.h"


class MazeWorm {
    // rebuild again again
    std::vector<Vertex> graph;
    // Helper function to resize graph if vertex is out of current bounds
    void resizeToFitVertex(int vertex);

    public:
    // Constructor
    MazeWorm() = default;

    // Load maze file
    bool loadFromFile(const std::string& filename);

    // Print
    void printGraph() const;
};


#endif //ASSIGNMENT_6_MAZEWORM_H

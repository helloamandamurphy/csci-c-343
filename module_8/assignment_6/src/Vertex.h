//
// Created by Amanda Murphy on 12/10/26.
//

#ifndef ASSIGNMENT_6_VERTEX_H
#define ASSIGNMENT_6_VERTEX_H

#include <vector>


class Vertex {
    // private by default
    bool known; // whether or not the vertex has been visited before
    int cost; // distance from the starting vertex
    int parent; // parent vertex
    std::vector<int> neighbors; // vertexes that neighbor this vertex

public:
    // Constructors
    Vertex();

    // Getters
    bool isKnown() const;
    int getCost() const;
    int getParent() const;
    const std::vector<int>& getNeighbors() const;

    // Setters
    void setKnown(bool status);
    void setCost(int newCost);
    void setParent(int newParent);
    void addNeighbor(int newNeighbor);

};


#endif //ASSIGNMENT_6_VERTEX_H

//
// Created by Amanda Murphy on 12/10/26.
//

#include "Vertex.h"

Vertex::Vertex() {
    known = false;
    cost = 0;
    parent = -1;
    // note on neighbors--vectors initialize empty, so we don't need to include it here
}

// Getters
bool Vertex::isKnown() const {
    return known;
}

int Vertex::getCost() const {
    return cost;
}

int Vertex::getParent() const {
    return parent;
}

const std::vector<int> &Vertex::getNeighbors() const {
    return neighbors;
}

// Setters
void Vertex::setKnown(const bool status) {
    known = status;
}

void Vertex::setCost(const int newCost) {
    cost = newCost;
}

void Vertex::setParent(const int newParent) {
    parent = newParent;
}

void Vertex::addNeighbor(const int newNeighbor) {
    neighbors.push_back(newNeighbor);
}



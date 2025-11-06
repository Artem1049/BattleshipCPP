#include "Ship.h"

Ship::Ship(int size, bool horizontal, int row, int col) {
    for (int i = 0; i < size; i++) {
        if (horizontal)
            coordinates.push_back({row, col + i});
        else
            coordinates.push_back({row + i, col});
    }
    hits.resize(size, false);
}

bool Ship::isHit(int row, int col) {
    for (size_t i = 0; i < coordinates.size(); i++) {
        if (coordinates[i].first == row && coordinates[i].second == col) {
            hits[i] = true;
            return true;
        }
    }
    return false;
}

bool Ship::isSunk() const {
    for (bool part : hits)
        if (!part) return false;
    return true;
}

const std::vector<std::pair<int,int>>& Ship::getCoordinates() const {
    return coordinates;
}
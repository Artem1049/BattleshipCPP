#pragma once
#include <vector>
#include <utility>

class Ship {
public:
    Ship(int size, bool horizontal, int row, int col);

    bool isHit(int row, int col);
    bool isSunk() const;
    const std::vector<std::pair<int,int>>& getCoordinates() const;

private:
    std::vector<std::pair<int,int>> coordinates;
    std::vector<bool> hits;
};
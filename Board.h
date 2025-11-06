#pragma once
#include <vector>
#include "Ship.h"

class Board {
public:
    Board();  
    void placeShipsRandomly();  
    bool attack(int row, int col);  
    bool allShipsDestroyed() const;  
    void print(bool showShips) const;  

private:
    char grid[10][10];  
    std::vector<Ship> ships;  

    bool canPlaceShip(int size, bool horizontal, int row, int col) const;  
    void placeShip(int size);  
};
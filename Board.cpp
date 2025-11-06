#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Board.h"
#include "Utils.h"

Board::Board() {
    for (int i = 0; i < 10; i++)
        for (int j = 0; j < 10; j++)
            grid[i][j] = '.';
}

void Board::placeShipsRandomly() {
    std::vector<int> sizes = {4, 3, 3, 2, 2, 2, 1, 1, 1, 1};
    for (int size : sizes)
        placeShip(size);
}

bool Board::canPlaceShip(int size, bool horizontal, int row, int col) const {
    for (int i = 0; i < size; i++) {
        int r = row + (!horizontal ? i : 0);
        int c = col + (horizontal ? i : 0);
        if (r >= 10 || c >= 10 || grid[r][c] != '.') return false;
    }
    return true;
}

void Board::placeShip(int size) {
    while (true) {
        bool horizontal = Utils::randomBool();
        auto [row, col] = Utils::randomCoords();
        if (canPlaceShip(size, horizontal, row, col)) {
            ships.emplace_back(size, horizontal, row, col);
            for (auto& p : ships.back().getCoordinates())
                grid[p.first][p.second] = 'O';
            break;
        }
    }
}

bool Board::attack(int row, int col) {
    if (row < 0 || row >= 10 || col < 0 || col >= 10) return false;
    for (auto& ship : ships) {
        if (ship.isHit(row, col)) {
            grid[row][col] = 'X';
            return true;
        }
    }
    grid[row][col] = '*';
    return false;
}

bool Board::allShipsDestroyed() const {
    for (const auto& ship : ships)
        if (!ship.isSunk()) return false;
    return true;
}

void Board::print(bool showShips) const {
    std::cout << "  0 1 2 3 4 5 6 7 8 9\n";
    for (int i = 0; i < 10; i++) {
        std::cout << i << " ";
        for (int j = 0; j < 10; j++) {
            if (!showShips && grid[i][j] == 'O')
                std::cout << ". ";
            else
                std::cout << grid[i][j] << " ";
        }
        std::cout << "\n";
    }
}
#include <iostream>
#include "Game.h"
#include "Utils.h"

Game::Game() {
    playerBoard.placeShipsRandomly();
    computerBoard.placeShipsRandomly();
}

void Game::start() {
    std::cout << "=== Battleship ===\n";
    while (true) {
        printBoards();
        playerTurn();
        if (computerBoard.allShipsDestroyed()) {
            std::cout << "You win!\n";
            break;
        }
        computerTurn();
        if (playerBoard.allShipsDestroyed()) {
            std::cout << "Computer wins!\n";
            break;
        }
    }
}

void Game::printBoards() {
    std::cout << "\nYour board:\n";
    playerBoard.print(true);
    std::cout << "\nComputer board:\n";
    computerBoard.print(false);
}

void Game::playerTurn() {
    int row, col;
    std::cout << "\nYour move.  (row col): ";
    std::cin >> row >> col;
    if (!computerBoard.attack(row, col))
        std::cout << "Miss!\n";
    else
        std::cout << "Hit!\n";
}

void Game::computerTurn() {
    auto [row, col] = Utils::randomCoords();
    std::cout << "\nComputers shoot at: " << row << " " << col << "\n";
    if (!playerBoard.attack(row, col))
        std::cout << "Miss!\n";
    else
        std::cout << "Hit!\n";
}
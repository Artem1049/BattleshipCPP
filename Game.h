#pragma once
#include "Board.h"

class Game {
public:
    Game();
    void start();
private:
    Board playerBoard;
    Board computerBoard;
    
    void playerTurn();
    void computerTurn();
    void printBoards();
};
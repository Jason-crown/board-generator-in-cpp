#include <iostream>
#include "board.hpp"
int main() {
    Board board(5, 5);
    board.setCell(0, 0, "X");
    board.setCell(1, 3, "O");
    board.BorderDisplay();

    board.setBoardSize(7, 7);
    board.setCell(2, 2, "X");
    board.BorderDisplay();

    return 0;
}
#include <iostream>
#include "board.hpp"
int main() {
    Board board(5, 5);
    board.setCell(0, 0, "X");
    board.setCell(1, 3, "O");
    board.BorderDisplay();
    return 0;
}
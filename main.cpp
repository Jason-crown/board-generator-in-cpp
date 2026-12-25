#include <iostream>
#include "board.hpp"
int main() {
    Board board(5, 5);
    board.setCell(0, 0, "A");
    board.setCell(1, 1, "B");
    board.setCell(2, 2, "C");
    board.display();

    std::cout << "Resizing board to 3x3" << std::endl;
    board.setBoardSize(3, 3);
    board.setCell(0, 0, "A");
    board.setCell(1, 1, "B");
    board.setCell(2, 2, "C");
    board.BorderDisplay();
    return 0;
}
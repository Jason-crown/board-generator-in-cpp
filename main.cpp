#include <iostream>
#include "board.hpp"
int main() {
    Board board(5, 5);
    board.setCell(0, 0, "A");
    board.setCell(1, 1, "B");
    board.setCell(2, 2, "C");

    board.setCell(2, 4, "T");
    board.display();

    std::cout << "Resizing board to 10x10" << std::endl;
    board.setBoardSize(6, 7);
    board.setCell(4, 4, "E");
    board.BorderDisplay();
    return 0;
}
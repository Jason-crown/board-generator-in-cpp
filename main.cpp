#include <iostream>
#include "board.hpp"

void argParser(int argc, char* argv[]) {
    // check for display type
    bool displayType = false;
    if (argc > 1) {
        for (int i = 1; i < argc; ++i) {
            std::string arg = argv[i];
            if (arg == "--border") {
                displayType = true;
                break;
            }
        }
    }
    if (argc > 1) {
        std::cout << "Preset board input detected: ";
        for (int i = 1; i < argc; ++i) {
            std::cout << argv[i] << " ";
        }
        if (displayType) {
            std::cout << "\nDisplaying board with border." << std::endl;
        } else {
            std::cout << "\nDisplaying board without border." << std::endl;
        }
        std::cout << std::endl;
    } else {
        std::cout << "No preset board input provided." << std::endl;
        return;
    }
}

int main(int argc, char* argv[]) { // arguments are to input preset boards
    argParser(argc, argv);

    Board board(5, 5);
    board.setCell(0, 0, "X");
    board.setCell(1, 3, "O");
    board.BorderDisplay();

    board.setBoardSize(7, 7);
    board.setCell(2, 2, "X");
    board.BorderDisplay();

    board.setOldBoardSize(3, 3);
    board.BorderDisplay();
    return 0;
}
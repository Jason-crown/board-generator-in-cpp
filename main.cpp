#include <iostream>
#include "board.hpp"

void argParser(int argc, char* argv[]) {
    // function that takes in command line arguments and parses them then displays the board with the preset values
    if (argc > 1) {
        int width = std::stoi(argv[1]);
        int height = std::stoi(argv[2]);
        Board board(width, height);
        for (int i = 3; i < argc - 1; i += 3) {
            int x = std::stoi(argv[i]);
            int y = std::stoi(argv[i + 1]);
            std::string value = argv[i + 2];
            board.setCell(x, y, value);
        }
        // checks wich display function to use based on the command line arguments
        std::string lastArg = argv[argc - 1];
        if (lastArg == "border") {
            board.BorderDisplay();
        } else {
            board.display();  
        }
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
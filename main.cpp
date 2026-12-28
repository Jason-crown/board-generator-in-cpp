#include <iostream>
#include "board.hpp"
#include <fstream>
void fileParser(const std::string& filePath) {
    std::ifstream inputFile(filePath);
    if (!inputFile.is_open()) {
        std::cerr << "Error: Could not open file " << filePath << std::endl;
        return;
    }

    int width, height;
    inputFile >> width >> height;
    Board board(width, height);

    int x, y;
    std::string value;
    while (inputFile >> x >> y >> value) {
        board.setCell(x, y, value);
    }

    // Display the board based on the last argument
    std::string lastArg;
    inputFile.clear(); // reset the error state left when the loop hit "border"
    inputFile >> lastArg;
    if (lastArg == "border") {
        board.BorderDisplay();
    } else {
        board.display();
    }

    inputFile.close();
}

void argParser(int argc, char* argv[]) {
    // Check if the command line argument is a file path
    if (argc > 1 && std::string(argv[1]).find(".txt") != std::string::npos) {
        fileParser(argv[1]);
        return;
    }
    // function that takes in command line arguments and parses them then displays the board with the preset values
    if (argc == 2) {
        std::cerr << "Error: expected a width and a height" << std::endl;
        return;
    }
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

    // Example usage of Board class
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
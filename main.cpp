#include <iostream>
#include "board.hpp"
int main(int argc, char* argv[]) {
    while (true) {
        std::cout << "Enter board width (or 0 to exit): ";
        int width;
        std::cin >> width;
        if (width == 0) break;

        std::cout << "Enter board height: ";
        int height;
        std::cin >> height;

        Board board(width, height);
        board.display();
    }
    return 0;
}
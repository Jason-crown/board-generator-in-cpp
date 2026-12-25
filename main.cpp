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

        std::cout << "Enter cell values (enter 'done' to finish):" << std::endl;
        for (int y = 0; y < height; ++y) {
            for (int x = 0; x < width; ++x) {
                std::string value;
                std::cout << "Cell (" << x << ", " << y << "): ";
                std::cin >> value;
                if (value == "done") {
                    break;
                }
                board.setCell(x, y, value);
            }
        }
        

        board.display();
    }
    return 0;
}
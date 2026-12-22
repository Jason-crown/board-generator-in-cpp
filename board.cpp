#include "board.hpp"

Board::Board(int w, int h) : width(w), height(h) {
    grid = new std::string*[height];
    for (int i = 0; i < height; ++i) {
        grid[i] = new std::string[width];
    }
}

Board::~Board() {
    for (int i = 0; i < height; ++i) {
        delete[] grid[i];
    }
    delete[] grid;
}


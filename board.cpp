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

void Board::setCell(int x, int y, const std::string& value) {
    if (x >= 0 && x < width && y >= 0 && y < height) {
        grid[y][x] = value;
    }
}

std::string Board::getCell(int x, int y) const {
    if (x >= 0 && x < width && y >= 0 && y < height) {
        return grid[y][x];
    }
    return "";
}

void Board::display() const {
    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            std::cout << grid[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void Board::BorderDisplay() const {
    std::cout << "+-";
    for (int j = 0; j < width; ++j) {
        std::cout << "--";
    }
    std::cout << "+" << std::endl;
    for (int i = 0; i < height; ++i) {
        std::cout << "| ";
        for (int j = 0; j < width; ++j) {
            if (grid[i][j].empty()) {
                std::cout << ". ";
            } else {
                std::cout << grid[i][j] << " ";
            }
        }
        std::cout << "|" << std::endl;
    }
    std::cout << "+-";
    for (int j = 0; j < width; ++j) {
        std::cout << "--";
    }
    std::cout << "+" << std::endl;
}

void Board::CleanGrid() {
    // Clean up existing grid
    for (int i = 0; i < height; ++i) {
        delete[] grid[i];
    }
    delete[] grid;
}

void Board::setBoardSize(int w, int h) {
    int old_width = width;
    int old_height = height;

    std::string** old_grid = new std::string*[old_height];
    if (!old_grid) {
        std::cerr << "Memory allocation failed for old_grid." << std::endl;
        return;
    }
    for (int i = 0; i < old_height; ++i) {
        old_grid[i] = new std::string[old_width];
        if (!old_grid[i]) {
            std::cerr << "Memory allocation failed for old_grid[" << i << "]." << std::endl;
            // Clean up previously allocated rows
            for (int j = 0; j < i; ++j) {
                delete[] old_grid[j];
            }
            delete[] old_grid;
            return;
        }
    }

    // Copy existing data to the old grid
    for (int i = 0; i < old_height; ++i) {
        for (int j = 0; j < old_width; ++j) {
            old_grid[i][j] = grid[i][j];
        }
    }
    for (int i = 0; i < old_height; ++i) {
        delete[] old_grid[i];
    }
    // Delete the old grid array
    delete[] old_grid;
    CleanGrid(); // Clean up the current grid before resizing
    // Set new dimensions
    width = w;
    height = h;

    // Allocate new grid
    grid = new std::string*[height];
    if (!grid) {
        std::cerr << "Memory allocation failed for grid." << std::endl;
        return;
    }
    for (int i = 0; i < height; ++i) {
        grid[i] = new std::string[width];
        if (!grid[i]) {
            std::cerr << "Memory allocation failed for grid[" << i << "]." << std::endl;
            // Clean up previously allocated rows
            for (int j = 0; j < i; ++j) {
                delete[] grid[j];
            }
            delete[] grid;
            return;
        }
    }

    for (int i = 0; i < height; ++i) {
        for (int j = 0; j < width; ++j) {
            if (!(i >= old_height || j >= old_width)) { // Only copy values if within the bounds of the old grid
                grid[i][j] = old_grid[i][j]; // Initialize new grid cells with old values
            }
        }
    }
}

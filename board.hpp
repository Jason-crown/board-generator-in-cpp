#ifndef BOARD_HPP
#define BOARD_HPP

#include <string>
#include <iostream>

class Board {
private:
    int width;
    int height;
    std::string** grid;
public:
    Board(int w, int h);
    ~Board();
    void setCell(int x, int y, const std::string& value);
    void CleanGrid();
    std::string getCell(int x, int y) const;
    void display() const;
    void BorderDisplay() const;
    void setBoardSize(int w, int h);
    void setOldBoardSize(int w, int h) {
        // Store old dimensions
        int old_width = width;
        int old_height = height;

        // Create a new grid with the old dimensions
        std::string** old_grid = new std::string*[old_height];
        for (int i = 0; i < old_height; ++i) {
            old_grid[i] = new std::string[old_width];
            for (int j = 0; j < old_width; ++j) {
                old_grid[i][j] = grid[i][j]; // Copy existing values
            }
        }

        // Clean up the current grid
        CleanGrid();

        // Update to the new dimensions
        width = w;
        height = h;

        // Allocate a new grid with the new dimensions
        grid = new std::string*[height];
        for (int i = 0; i < height; ++i) {
            grid[i] = new std::string[width];
            for (int j = 0; j < width; ++j) {
                if (i < old_height && j < old_width) {
                    grid[i][j] = old_grid[i][j]; // Restore old values where possible
                } else {
                    grid[i][j] = ""; // Initialize new cells as empty
                }
            }
        }

        // Clean up the temporary old grid
        for (int i = 0; i < old_height; ++i) {
            delete[] old_grid[i];
        }
        delete[] old_grid;
    }
    void clearBoard(Board& board) {
        for (int i = 0; i < board.height; ++i) {
            for (int j = 0; j < board.width; ++j) {
                board.grid[i][j] = "";
            }
        }
    }
};

#endif // BOARD_HPP
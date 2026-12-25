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
    void clearBoard(Board& board) {
        for (int i = 0; i < board.height; ++i) {
            for (int j = 0; j < board.width; ++j) {
                board.grid[i][j] = "";
            }
        }
    }
};

#endif // BOARD_HPP
#ifndef BOARD_HPP
#define BOARD_HPP

#include <string>
#include <iostream>
#include <sstream>

class Board {
private:
    int width;
    int height;
    std::string** grid;
public:
    Board(int w, int h);
    ~Board();
    void setCell(int x, int y, const std::string& value);
    std::string getCell(int x, int y) const;
    void display() const;
    void setBoardSize(int w, int h);
};





#endif // BOARD_HPP
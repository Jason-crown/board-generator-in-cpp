# Simple Board

A small C++ class for building and printing a resizable text grid.

## Build & run

```sh
make        # builds board.exe
make run    # builds and runs
make clean  # removes build files
```

Requires `g++` with C++17.

## Usage

```cpp
Board board(5, 5);
board.setCell(0, 0, "X");
board.BorderDisplay();
```

| Method | Description |
| --- | --- |
| `setCell(x, y, value)` / `getCell(x, y)` | Set or read a cell |
| `display()` | Print the grid |
| `BorderDisplay()` | Print the grid with a border (`.` for empty cells) |
| `setBoardSize(w, h)` | Resize to an empty board |
| `setOldBoardSize(w, h)` | Resize, keeping existing values that still fit |
| `clearBoard(board)` | Empty every cell of `board` |

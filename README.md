# Simple Board

A small C++ class for building and printing a resizable text grid.

## Build & run

```sh
make        # builds board.exe
make run    # builds and runs
make clean  # removes build files
```

Requires `g++` with C++17.

## Command-line input

Run with no arguments to see a usage message.

Pass a board as arguments: width, height, then `x y value` triples. End with `border` to draw a border.

```sh
board.exe 3 3 0 0 X 1 1 O border
```

Or pass a `.txt` file in the same layout:

```sh
board.exe board.txt
```

```text
3 3
0 0 X
1 1 O
border
```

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

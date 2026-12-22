CXX      = g++
CXXFLAGS = -Wall -Wextra -std=c++17
BOARD = board

all: $(BOARD)

board.o: board.cpp board.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	del *.o board.exe

run: 
	./board.exe
	
PHONY: clean run
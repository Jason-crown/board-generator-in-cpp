CXX      = g++
CXXFLAGS = -Wall -Wextra -std=c++17

all: board.exe

board.exe: main.o board.o
	$(CXX) $(CXXFLAGS) $^ -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	del *.o board.exe

run: board.exe
	./board.exe

.PHONY: clean run
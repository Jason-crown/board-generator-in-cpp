CXX      = g++
CXXFLAGS = -Wall -Wextra -std=c++17

smart_pointers: board.o
	$(CXX) $(CXXFLAGS) $^ -o $@

board.o: board.cpp board.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f *.o board.exe
run: 
	./board.exe
PHONY: clean run
CXX      = g++
CXXFLAGS = -Wall -Wextra -std=c++17

smart_pointers: smart_pointers.o BankAccount.o
	$(CXX) $(CXXFLAGS) $^ -o $@

smart_pointers.o: smart_pointers.cpp ../02_headers/BankAccount.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

BankAccount.o: ../02_headers/BankAccount.cpp ../02_headers/BankAccount.hpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f *.o smart_pointers.exe
run: smart_pointers
	./smart_pointers
PHONY: clean run
CC := g++
FLAGS := -Wall -O2 -std=c++11 -g

all:
	@echo "Compile programm"
	$(CC) $(FLAGS) dz_7_1.cpp -o dz_7_1
	$(CC) $(FLAGS) dz_7_2.cpp -o dz_7_2

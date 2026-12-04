#include <iostream>
#include "Play.h"

Play::Play() {
	board = new Board();
}

Play::~Play() {
	delete board;
}

void Play::printBoard() {
	board->printBoard();
	std::cout << std::endl;
}

void Play::placeNumber(int row, int col, int num) {
	board->placeNumber(row, col, num);
}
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
void Play::playGame() {
	while (true) {
		printBoard();
		std::cout << "Enter row (0-8), column (0-8), and number (1-9) separated by spaces: ";
		int row, col, num;
		try {
			std::cin >> row >> col >> num;
			if (std::cin.fail()) {
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				throw std::runtime_error("bad input");
			}
			placeNumber(row, col, num);
		}
		catch (...)
		{
			std::cout << "Input not valid!" << std::endl;
		}
	}
}
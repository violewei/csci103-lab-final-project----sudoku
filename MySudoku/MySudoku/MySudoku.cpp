// MySudoku.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Play.h"

void playGame(Play& play);

int main()
{
    Play play = Play();

	while (true) {
		std::cout << "Enter 'p' to play or 'q' to quit: ";
		char choice;
		std::cin >> choice;
		if (choice == 'p') {
			playGame(play);
		}
		else if (choice == 'q') {
			break;
		}
		else {
			std::cout << "Invalid choice. Please try again." << std::endl;
		}
	}
    return 0;
}

void playGame(Play &play) {
	while (true) {
		play.printBoard();
		std::cout << "Enter row (0-8), column (0-8), and number (1-9) separated by spaces, or 'q' to quit: ";
		if (std::cin.peek() == 'q') {
			std::cin.ignore();
			break;
		}
		int row, col, num;
		std::cin >> row >> col >> num;
		play.placeNumber(row, col, num);
	}
}
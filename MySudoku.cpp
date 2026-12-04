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
			play.playGame();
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


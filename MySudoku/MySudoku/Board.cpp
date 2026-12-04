#include <iostream>
#include "Board.h"

Board::Board() {
	// Initialize the board with zeros
	board = new int* [9];
	for (int i = 0; i < 9; ++i) {
		board[i] = new int[9]();
	}

	// Seed the random number generator
	srand(time(nullptr));

	// Generate the Sudoku board
	makeBoard();
}

void Board::printBoard() {
    for (int i = 0; i < 9; ++i) {
        for (int j = 0; j < 9; ++j) {
            std::cout << board[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void Board::makeBoard() {
	generate(0, 0);
}

bool Board::generate(int r, int c) {
    // Base case
    if (r == 9) {
        return true;
    }

    // Calculate the next position
    int nextR = r;
    int nextC = c + 1;

    if (nextC == 9) {
        nextR++;
        nextC = 0;
    }

    // Check existing numbers
    int row[10] = { 0 };
    int col[10] = { 0 };
    int square[10] = { 0 };

    for (int i = 0; i < 9; ++i) {
        row[board[r][i]] = 1;
        col[board[i][c]] = 1;
        square[board[(r / 3) * 3 + i / 3][(c / 3) * 3 + i % 3]] = 1;
    }

    // Try every possible number
    for (int i = 1; i <= 100; ++i) {
        int num = generateRandomNumber();
        if (row[num] == 0 && col[num] == 0 && square[num] == 0) {
            board[r][c] = num;
			correctBoard[r][c] = num;
            if (generate(nextR, nextC)) {
                return true;
            }
            board[r][c] = 0;
            correctBoard[r][c] = 0;
        }
    }
    return false;
}

int Board::generateRandomNumber() {
    // Generates a random number between 1 and 9
	return rand() % 9 + 1;
}
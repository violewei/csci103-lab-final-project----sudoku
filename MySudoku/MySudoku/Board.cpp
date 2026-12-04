#include <iostream>
#include "Board.h"

Board::Board() {
	board = new int* [9];
	for (int i = 0; i < 9; ++i) {
		board[i] = new int[9]();
	}

	srand(time(nullptr));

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

void Board::placeNumber(int r, int c, int num) {
	if (r < 0 || r >= 9 || c < 0 || c >= 9 || num < 1 || num > 9) {
		std::cout << "Invalid input. Please try again." << std::endl;
		return;
	}
	if (board[r][c] != 0) {
		std::cout << "Cell is already filled. Please try again." << std::endl;
		return;
	}
	board[r][c] = num;
	if (!isValid()) {
		std::cout << "Invalid move. Please try again." << std::endl;
		board[r][c] = 0;
	}
}

void Board::makeBoard() {
	generate(0, 0);
	insertBlank(40);
}

bool Board::insertBlank(int blanks) {
	// Implementation for inserting a blank

	if (blanks == 0) {
		return true;
	}

	int r, c;

    do {
		r = rand() % 9;
		c = rand() % 9; 
    } while (board[r][c] == 0);

	int temp = board[r][c];
	board[r][c] = 0;

	if (numSolutions() == 1 && insertBlank(blanks - 1)) {
		return true;
	}

	board[r][c] = temp;

	return false;
}

int Board::numSolutions() {
    // Implementation for counting solutions

    return 1;
}

bool Board::isValid() {
	for (int r = 0; r < 9; ++r) {
		for (int c = 0; c < 9; ++c) {
			if (board[r][c] != 0) {
				int num = board[r][c];
				board[r][c] = 0;

				for (int i = 0; i < 9; ++i) {
					if (board[r][i] == num) {
						board[r][c] = num;
						return false;
					}
				}

				for (int i = 0; i < 9; ++i) {
					if (board[i][c] == num) {
						board[r][c] = num;
						return false;
					}
				}

				int startRow = (r / 3) * 3;
				int startCol = (c / 3) * 3;
				for (int i = startRow; i < startRow + 3; ++i) {
					for (int j = startCol; j < startCol + 3; ++j) {
						if (board[i][j] == num) {
							board[r][c] = num;
							return false;
						}
					}
				}
				board[r][c] = num;
			}
		}
	}
	return true;
}

bool Board::generate(int r, int c) {
    if (r == 9) {
        return true;
    }

    int nextR = r;
    int nextC = c + 1;

    if (nextC == 9) {
        nextR++;
        nextC = 0;
    }

    int row[10] = { 0 };
    int col[10] = { 0 };
    int square[10] = { 0 };

    for (int i = 0; i < 9; ++i) {
        row[board[r][i]] = 1;
        col[board[i][c]] = 1;
        square[board[(r / 3) * 3 + i / 3][(c / 3) * 3 + i % 3]] = 1;
    }

    for (int i = 1; i <= 100; ++i) {
        int num = generateRandomNumber();
        if (row[num] == 0 && col[num] == 0 && square[num] == 0) {
            board[r][c] = num;
            if (generate(nextR, nextC)) {
                return true;
            }
            board[r][c] = 0;
        }
    }
    return false;
}

int Board::generateRandomNumber() {
	return rand() % 9 + 1;
}
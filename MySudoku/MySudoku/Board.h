#pragma once

class Board
{
public:
	Board();
	void printBoard();
private:
	void makeBoard();
	bool generate(int r, int c);
	int generateRandomNumber();
	int** board;
	int** correctBoard;
};
#pragma once

class Board
{
public:
	Board();
	void printBoard();
	void placeNumber(int r, int c, int num);
private:
	void makeBoard();
	bool generate(int r, int c);
	bool insertBlank(int blanks);
	int numSolutions();
	bool isValid();
	int generateRandomNumber();
	int** board;
};
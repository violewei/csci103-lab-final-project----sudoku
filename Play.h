#pragma once
#include <stdexcept>
#include "Board.h"

class Play
{
public:
	Play();
	~Play();
	void playGame();

private:
	Board* board;
	void printBoard();
	void placeNumber(int row, int col, int num);
};
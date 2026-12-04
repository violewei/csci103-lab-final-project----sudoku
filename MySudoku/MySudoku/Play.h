#pragma once

#include "Board.h"

class Play
{
public:
	Play();
	~Play();
	void printBoard();
	void placeNumber(int row, int col, int num);

private:
	Board* board;
};
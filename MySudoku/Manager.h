// Manager.h
#pragma once

class Manager {
public:
    bool checkRow(int** board, int row);
    bool checkColumn(int** board, int col);
    bool checkBlock(int** board, int startRow, int startCol);
    bool isSolved(int** board);
};

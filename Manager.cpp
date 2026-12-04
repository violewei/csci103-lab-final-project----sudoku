// Manager.cpp
#include "Manager.h"

bool Manager::checkRow(int** board, int row) {
    bool seen[10] = {};

    for (int col = 0; col < 9; ++col) {
        int number = board[row][col];

        // Ignore empty cells.
        if (number == 0) {
            continue;
        }

        // Reject numbers outside the allowed range.
        if (number < 1 || number > 9) {
            return false;
        }

        // Reject a number we already found in this row.
        if (seen[number]) {
            return false;
        }

        seen[number] = true;
    }

    return true;
}

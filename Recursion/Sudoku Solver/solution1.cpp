#include <bits/stdc++.h>
using namespace std;

bool isSafe(vector<vector<char>>& board, int row, int col, char dig) {

    // Horizontal
    for (int j = 0; j < 9; j++) {
        if (board[row][j] == dig) {
            return false;
        }
    }

    // Vertical
    for (int i = 0; i < 9; i++) {
        if (board[i][col] == dig) {
            return false;
        }
    }

    // Grid
    int srow = (row / 3) * 3;
    int scol = (col / 3) * 3;

    for (int i = srow; i <= srow + 2; i++) {
        for (int j = scol; j <= scol + 2; j++) {
            if (board[i][j] == dig) {
                return false;
            }
        }
    }

    return true;
}

bool helper(vector<vector<char>>& board, int row, int col) {

    // Sudoku solved
    if (row == 9) {
        return true;
    }

    int nextRow = row;
    int nextCol = col + 1;

    if (nextCol == 9) {
        nextRow = row + 1;
        nextCol = 0;
    }

    // Already filled
    if (board[row][col] != '.') {
        return helper(board, nextRow, nextCol);
    }

    // Try 1 to 9
    for (char dig = '1'; dig <= '9'; dig++) {

        if (isSafe(board, row, col, dig)) {

            // Place digit
            board[row][col] = dig;

            // Recursion
            if (helper(board, nextRow, nextCol)) {
                return true;
            }

            // Backtrack
            board[row][col] = '.';
        }
    }

    return false;
}

void solveSudoku(vector<vector<char>>& board) {
    helper(board, 0, 0);
}

int main() {

    vector<vector<char>> board = {
        {'5', '3', '.', '.', '7', '.', '.', '.', '.'},
        {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
        {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
        {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
        {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
        {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
        {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
        {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
        {'.', '.', '.', '.', '8', '.', '.', '7', '9'}
    };

    solveSudoku(board);

    cout << "Solved Sudoku:" << endl;

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9; j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
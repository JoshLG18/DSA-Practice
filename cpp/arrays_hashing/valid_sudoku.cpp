
#include <vector>
#include <string>
#include <unordered_set>


bool valid_sudoku(std::vector<std::vector<char>> board){

    std::vector<std::unordered_set<int>> row_sets(9);
    std::vector<std::unordered_set<int>> col_sets(9);
    std::vector<std::vector<std::unordered_set<int>>> grid_sets(3, std::vector<std::unordered_set<int>>(3));

    for (int row = 0; row < 9; row++){

        for (int col = 0; col < 9; col++) {
            
            if (board[row][col] != '.'){
                // check the row set
                if (row_sets[row].count(board[row][col])){
                    return false;
                } else {
                    row_sets[row].insert(board[row][col]);
                }

                // check the col set
                if (col_sets[col].count(board[row][col])){
                    return false;
                } else {
                    col_sets[col].insert(board[row][col]);
                }

                // check the grid set
                // calculate which grid it is
                int grid_row = row / 3;
                int grid_col = col / 3;

                if (grid_sets[grid_row][grid_col].count(board[row][col])){
                    return false;
                } else {
                    grid_sets[grid_row][grid_col].insert(board[row][col]);
                }
            }
        }
    }

    return true;

}

#include <iostream>
#include <vector>

int main() {
    // Valid board
    std::vector<std::vector<char>> board1 = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    std::cout << "Test 1 (expect true): " << valid_sudoku(board1) << std::endl;

    // Invalid - duplicate 8 in first column
    std::vector<std::vector<char>> board2 = {
        {'8','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };
    std::cout << "Test 2 (expect false): " << valid_sudoku(board2) << std::endl;

    // Invalid - duplicate in a box (not same row/col)
    std::vector<std::vector<char>> board3 = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','9','7','9'}  // two 9s in same box + row
    };
    std::cout << "Test 3 (expect false): " << valid_sudoku(board3) << std::endl;

    return 0;
}
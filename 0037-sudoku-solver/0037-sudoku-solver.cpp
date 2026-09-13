class Solution {
public:
    bool accept(vector<vector<char>>& board, int row, int col, char val) {
        // col
        for (int i = 0; i < 9; i++) {
            if (board[row][i] == val ) {
                return false;
            }
        }
        // row
        for (int i = 0; i < 9; i++) {
            if (board[i][col] == val ) {
                return false;
            }
        }

        int srow = (row / 3) * 3;
        int scol = (col / 3) * 3;

        // grid
        for (int i = srow; i < srow + 3; i++) {
            for (int j = scol; j < scol + 3; j++) {
                if (board[i][j] == val ) {
                    return false;
                }
            }
        }
        return true;
    }

    bool sudoku(vector<vector<char>>& board, int row, int col) {
        if (row == 9) {
            return true;
        }
        int nextrow = row ;
        int nextcol = col+1;
        if (nextcol == 9) { // row end go to next row
            nextrow = row + 1;
            nextcol = 0;
        }

        if (board[row][col] != '.') { // if not empty
            return sudoku(board, nextrow, nextcol);
        }
      
            for (char i = '1'; i <= '9'; i++) {
                if (accept(board, row, col, i)) {
                    board[row][col] = i;
                    if (sudoku(board, nextrow, nextcol)) {
                        return true;
                    } 
                        board[row][col] = '.';
                }
            }
        
        return false;
        
    }
    void solveSudoku(vector<vector<char>>& board) {
        sudoku(board, 0, 0);
    }
};
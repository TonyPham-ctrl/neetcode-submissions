class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // Check rows and columns
        for (int i = 0; i < 9; ++i) {
            set<char> rowSeen, colSeen;
            for (int j = 0; j < 9; ++j) {
                // Check row
                if (board[i][j] != '.') {
                    if (rowSeen.count(board[i][j])) return false;
                    rowSeen.insert(board[i][j]);
                }
                // Check column
                if (board[j][i] != '.') {
                    if (colSeen.count(board[j][i])) return false;
                    colSeen.insert(board[j][i]);
                }
            }
        }

        // Check 3x3 sub-boxes
        for (int boxRow = 0; boxRow < 3; ++boxRow) {
            for (int boxCol = 0; boxCol < 3; ++boxCol) {
                set<char> boxSeen;
                for (int i = 0; i < 3; ++i) {
                    for (int j = 0; j < 3; ++j) {
                        char val = board[boxRow * 3 + i][boxCol * 3 + j];
                        if (val != '.') {
                            if (boxSeen.count(val)) return false;
                            boxSeen.insert(val);
                        }
                    }
                }
            }
        }

        return true;
    }
};

class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // Check rows and columns
        for (int i = 0; i < 9; ++i) {
            unordered_set<char> rowSet;
            unordered_set<char> colSet;
            unordered_set<char> boxSet;
            
            for (int j = 0; j < 9; ++j) {
                // Check rows
                if (board[i][j] != '.' && !rowSet.insert(board[i][j]).second) {
                    return false;
                }
                // Check columns
                if (board[j][i] != '.' && !colSet.insert(board[j][i]).second) {
                    return false;
                }
                
                // Check 3x3 sub-boxes
                int boxRow = (i / 3) * 3 + j / 3;
                int boxCol = (i % 3) * 3 + j % 3;
                if (board[boxRow][boxCol] != '.' && !boxSet.insert(board[boxRow][boxCol]).second) {
                    return false;
                }
            }
        }
        
        return true;
    }
};
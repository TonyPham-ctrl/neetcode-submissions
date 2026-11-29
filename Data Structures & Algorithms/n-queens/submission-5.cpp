class Solution {
public:
    vector<vector<string>> ans;
    vector<vector<string>> solveNQueens(int n) {
        vector<string> board(n, string(n,'.'));
        backtrack(0, 0, n, board);
        return ans;
    }
    void backtrack(int count, int row, int n, vector<string>& board){
        if (count == n){
            ans.push_back(board);
            return;
        }
        for (int col = 0; col < board.size(); col++){
            if (isSafe(row, col, board)){
                board[row][col] = 'Q';
                backtrack(count+1, row+1, n, board);
                board[row][col] = '.';
            }
        }
    }
    bool isSafe(int r, int c, vector<string>& board) {
        for (int i = r - 1; i >= 0; i--) {
            if (board[i][c] == 'Q') return false;
        }
        for (int i = r - 1, j = c - 1; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') return false;
        }
        for (int i = r - 1, j = c + 1; i >= 0 && j < board.size(); i--, j++) {
            if (board[i][j] == 'Q') return false;
        }
        return true;
    }
};

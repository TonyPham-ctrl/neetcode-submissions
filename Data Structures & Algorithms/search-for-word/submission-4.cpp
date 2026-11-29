class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();

        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (board[i][j] == word[0]) {
                    vector<vector<bool>> visited(rows, vector<bool>(cols, false));
                    if (backtrack(board, word, i, j, 0, visited)) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    bool backtrack(vector<vector<char>>& board, string& word, int row, int col, int index, vector<vector<bool>>& visited) {
        if (index == word.size()) return true;
        if (row < 0 || col < 0 || row >= board.size() || col >= board[0].size()
            || visited[row][col] || board[row][col] != word[index]) {
            return false;
        }

        visited[row][col] = true;

        bool found = backtrack(board, word, row + 1, col, index + 1, visited) ||
                     backtrack(board, word, row - 1, col, index + 1, visited) ||
                     backtrack(board, word, row, col + 1, index + 1, visited) ||
                     backtrack(board, word, row, col - 1, index + 1, visited);

        visited[row][col] = false;

        return found;
    }
};

class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> memo(m, vector<int>(n, -1));
        return dfs(memo, m, n, m-1, n-1); // start from bottom-right
    }

    int dfs(vector<vector<int>>& memo, int m, int n, int row, int col){
        if (row < 0 || col < 0) return 0; // out of bounds
        if (row == 0 && col == 0) return 1; // reached top-left

        if (memo[row][col] != -1) return memo[row][col];

        // move "up" and "left"
        memo[row][col] = dfs(memo, m, n, row-1, col) + dfs(memo, m, n, row, col-1);
        return memo[row][col];
    }
};

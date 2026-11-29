class Solution {
public:
    // memo[row][col] stores the number of unique paths from (row, col) to bottom-right
    int dfs(int row, int col, int m, int n, vector<vector<int>>& memo) {
        if (row >= m || col >= n) return 0;        // out of bounds
        if (row == m-1 && col == n-1) return 1;   // reached destination

        if (memo[row][col] != -1) return memo[row][col]; // return cached result

        // move right and down
        memo[row][col] = dfs(row+1, col, m, n, memo) + dfs(row, col+1, m, n, memo);
        return memo[row][col];
    }

    int uniquePaths(int m, int n) {
        vector<vector<int>> memo(m, vector<int>(n, -1));
        return dfs(0, 0, m, n, memo);
    }
};

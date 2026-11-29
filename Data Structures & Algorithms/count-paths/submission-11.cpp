class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> memo(m, vector<int>(n, -1));
        return dfs(memo, m, n, 0, 0);
    }

    int dfs(vector<vector<int>>& memo, int m, int n, int row, int col){
        if (row >= m || col >= n) return 0; // out of bound
        if (row == m-1 && col == n-1) return 1;

        if (memo[row][col] != -1) return memo[row][col];
        memo[row][col] = dfs(memo, m, n, row+1, col) + dfs(memo, m, n, row, col+1);
        return memo[row][col];
    }
};

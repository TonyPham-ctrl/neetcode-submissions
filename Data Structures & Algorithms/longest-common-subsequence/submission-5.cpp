class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.size(), n = text2.size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return dfs(text1, text2, dp, 0, 0);
    }

    int dfs(string& text1, string& text2, vector<vector<int>>& dp, int i, int j) {
        if (i >= text1.size() || j >= text2.size()) {
            return 0; 
        }

        if (dp[i][j] != -1) return dp[i][j];

        if (text1[i] == text2[j]) {
            dp[i][j] = 1 + dfs(text1, text2, dp, i+1, j+1);
        } else {
            dp[i][j] = max(dfs(text1, text2, dp, i+1, j),
                           dfs(text1, text2, dp, i, j+1));
        }
        return dp[i][j];
    }
};

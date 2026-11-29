class Solution {
public:
    vector<array<int, 2>> dp;
    int dfs(vector<int>& prices, int i, int holding) {
        if (i >= prices.size()) return 0;
        if (dp[i][holding] != -1) return dp[i][holding];

        int res;
        if (holding) {
            res = max(prices[i] + dfs(prices, i + 1, 0),  
                      dfs(prices, i + 1, 1));             
        } else {
            res = max(-prices[i] + dfs(prices, i + 1, 1),  
                      dfs(prices, i + 1, 0));              
        }
        return dp[i][holding] = res;
    }

    int maxProfit(vector<int>& prices) {
        dp.assign(prices.size(), {-1, -1});
        return dfs(prices, 0, 0);
    }
};
class Solution {
public:
    unordered_map<int,int> dp;
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.rbegin(), coins.rend());
        int ans  = dfs(coins, amount);
        return ans == INT_MAX ? -1 : ans;
    }

    int dfs(vector<int>& coins, int amount){
        if (amount < 0) return INT_MAX;
        if (amount == 0) return 0;
        if (dp.count(amount)) return dp[amount];
        int minCount = INT_MAX;
        for (int coin:coins){
            int tempAns = dfs(coins, amount - coin);
            if (tempAns != INT_MAX){
                minCount = min(minCount, tempAns+1);
            }
        }
        dp[amount] = minCount;
        return minCount;
    }
};

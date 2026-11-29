class Solution {
public:
    unordered_map<int, int>dp;
    int minCount = INT_MAX;
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.rbegin(), coins.rend());
        int ans = dfs(coins, amount, 0);
        if (ans == INT_MAX){
            return -1;
        }
        return ans;
    }
    int dfs(vector<int>& coins, int amount, int count){
        if (amount == 0){
            minCount = min(minCount, count);
            return count;
        }
        if (amount < 0 || count >= minCount) return INT_MAX;
        if (dp.count(amount) && dp[amount] <= count) {
            return INT_MAX;
        }
        dp[amount] = count;
        for (int coin:coins){
            dfs(coins, amount-coin,count+1);
        }
        return minCount;
    }
};

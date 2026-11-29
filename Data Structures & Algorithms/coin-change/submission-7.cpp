class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.rbegin(), coins.rend());  // Try larger coins first (optional optimization)
        int result = dfs(coins, amount);
        return result == INT_MAX ? -1 : result;
    }

private:
    unordered_map<int, int> dp;

    int dfs(vector<int>& coins, int amount) {
        if (amount == 0) return 0;
        if (amount < 0) return INT_MAX;
        if (dp.count(amount)) return dp[amount];

        int minCount = INT_MAX;
        for (int coin : coins) {
            int res = dfs(coins, amount - coin);
            if (res != INT_MAX) {
                minCount = min(minCount, res + 1);
            }
        }
        dp[amount] = minCount;
        return minCount;
    }
};

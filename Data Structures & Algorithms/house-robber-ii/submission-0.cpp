class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) return nums[0];

        vector<int> firstStep(nums.begin(), nums.end() - 1);
        vector<int> secondStep(nums.begin() + 1, nums.end());

        unordered_map<int, int> memo1, memo2;
        return max(dfs(firstStep, 0, memo1), dfs(secondStep, 0, memo2));
    }

    int dfs(vector<int>& houses, int i, unordered_map<int, int>& memo) {
        if (i >= houses.size()) return 0;
        if (memo.count(i)) return memo[i];

        // Either rob current house and skip next, or skip current house
        int robCurrent = houses[i] + dfs(houses, i + 2, memo);
        int skipCurrent = dfs(houses, i + 1, memo);

        return memo[i] = max(robCurrent, skipCurrent);
    }
};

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

    int dfs(vector<int>& houses, int index, unordered_map<int, int>& memo){
        if (index >= houses.size()) return 0;
        if (memo.count(index)) return memo[index];

        int robCurr = houses[index]+ dfs(houses, index+2, memo);
        int skip = dfs(houses, index+1, memo);
        memo[index] = max(robCurr, skip);
        return memo[index];
    }
};

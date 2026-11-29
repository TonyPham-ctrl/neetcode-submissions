class Solution {
public:
    int globMax = INT_MIN;

    int maxProduct(vector<int>& nums) {
        dfs(nums, 1, nums[0], nums[0]); // index, currMax, currMin
        return globMax;
    }

    void dfs(vector<int>& nums, int index, int currMax, int currMin) {
        globMax = max(globMax, currMax);
        if (index == nums.size()) return;

        int tempMax = max({nums[index], currMax * nums[index], currMin * nums[index]});
        int tempMin = min({nums[index], currMax * nums[index], currMin * nums[index]});

        dfs(nums, index + 1, tempMax, tempMin);
    }
};

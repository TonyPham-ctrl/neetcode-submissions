class Solution {
public:
    int count = 0;

    int findTargetSumWays(vector<int>& nums, int target) {
        dfs(nums, target, 0);  // start from index 0
        return count;
    }

    void dfs(vector<int>& nums, int target, int index) {
        if (index == nums.size()) {
            if (target == 0) count++;
            return;
        }

        dfs(nums, target - nums[index], index + 1);  // choose +
        dfs(nums, target + nums[index], index + 1);  // choose -
    }
};

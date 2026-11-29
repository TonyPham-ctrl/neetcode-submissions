class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if (total % 2 != 0) return false;   // odd sum can't be partitioned

        int target = total / 2;
        return backtrack(nums, target, 0);
    }

    bool backtrack(vector<int>& nums, int target, int index) {
        if (target == 0) return true;                      // found a subset
        if (index >= nums.size() || target < 0) return false; // out of bounds or overshoot

        // choose current number or skip it
        if (backtrack(nums, target - nums[index], index + 1) || 
            backtrack(nums, target, index + 1)) {
            return true;
        }
        return false;
    }
};

class Solution {
public:
    int globMax = INT_MIN;

    int maxProduct(vector<int>& nums) {
        dfs(nums, 0, nums[0]);
        return globMax;
    }

    void dfs(vector<int>& nums, int index, int currProd) {
        // Update global maximum product
        globMax = max(globMax, currProd);

        if (index == nums.size() - 1) {
            return;
        }

        // Move to the next index
        int nextVal = nums[index + 1];
        
        // Two options: start a new subarray or extend current product
        dfs(nums, index + 1, nextVal);            // start new subarray
        dfs(nums, index + 1, currProd * nextVal); // extend current subarray
    }
};

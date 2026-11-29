class Solution {
public:
    vector<vector<int>> ans;

    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> currNums;
        vector<bool> check(nums.size(), false); // Initialize the check vector with false
        backtrack(nums, currNums, check);
        return ans;
    }

    void backtrack(vector<int>& nums, vector<int>& currNums, vector<bool>& check) {
        // Base case: If the current permutation is complete
        if (currNums.size() == nums.size()) {
            ans.push_back(currNums);
            return;
        }

        // Try each number in nums
        for (int i = 0; i < nums.size(); i++) {
            if (!check[i]) { // If the number hasn't been used in the current permutation
                check[i] = true; // Mark it as used
                currNums.push_back(nums[i]); // Add it to the current permutation
                backtrack(nums, currNums, check); // Recurse
                currNums.pop_back(); // Backtrack: remove the last added number
                check[i] = false; // Backtrack: mark the number as unused
            }
        }
    }
};

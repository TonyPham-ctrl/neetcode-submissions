class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> currNums;
        int currSum = 0;
        backtrack(0,target, nums, currSum, currNums);
        return ans;
    }

    void backtrack(int index, int target, vector<int>& nums, int currSum, vector<int>currNums){
        if (currSum > target){
            return;
        }
        if (currSum == target){
            ans.push_back(currNums);
            return;
        }

        for (int i = index; i<nums.size();i++){
            currNums.push_back(nums[i]);
            backtrack(i, target, nums, currSum + nums[i], currNums);
            currNums.pop_back();
        }
    }
};

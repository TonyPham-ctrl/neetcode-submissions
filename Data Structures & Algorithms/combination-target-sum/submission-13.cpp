class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> currArr;
        sort(nums.begin(),nums.end());
        int currSum = 0;
        backtrack(nums, target, currArr, currSum, 0);
        return ans;
    }

    void backtrack(vector<int>& nums, int target, vector<int> currArr, int currSum, int index){
        if (currSum == target){
            ans.push_back(currArr);
            return;
        }

        for (int i = index; i < nums.size();i++){
            if (currSum + nums[i] > target){
                return;
            }
            currArr.push_back(nums[i]);
            backtrack(nums, target, currArr, currSum+nums[i], i);
            currArr.pop_back();
        }
    }
};

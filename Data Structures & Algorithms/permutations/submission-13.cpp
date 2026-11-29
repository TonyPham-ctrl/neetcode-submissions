class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool> check (nums.size(), false);
        vector<vector<int>> ans;
        vector<int> currNums;
        backtrack(nums, check, ans, currNums);
        return ans;
    }
    void backtrack(vector<int>& nums, vector<bool>& check, vector<vector<int>>& ans, vector<int>& currNums){
        if (currNums.size() == nums.size()){
            ans.push_back(currNums);
            return;
        }

        for (int i = 0;i<nums.size();i++){
            if (check[i]==false){
                check[i]=true;
                currNums.push_back(nums[i]);
                backtrack(nums, check, ans, currNums);
                currNums.pop_back();
                backtrack(nums, check, ans, currNums);
                check[i]=false;
            }
        }
    }
};

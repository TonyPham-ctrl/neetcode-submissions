class Solution {
public:
    vector<vector<int>> res;
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<int> curr = {};
        dfs(nums, target, 0, curr, 0);
        return res;
    }

    void dfs(vector<int>&nums, int target, int total, vector<int> curr, int index){
        if (total == target){
            res.push_back(curr);
            return;
        }

        for (int i = index; i<nums.size();i++){
            if (total + nums[i] > target){
                return;
            }
            curr.push_back(nums[i]);
            dfs(nums, target, total+nums[i], curr, i);
            curr.pop_back();
        }
    }
};

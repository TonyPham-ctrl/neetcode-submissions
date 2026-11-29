class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> permute(vector<int>& nums) {
        for (int i = 0;i<nums.size();i++){
            vector<int> currArr;
            currArr.push_back(nums[i]);
            backtrack(nums, currArr);
        }
        return ans;
    }
    void backtrack(vector<int>& nums, vector<int> currArr){
        if (currArr.size() == nums.size()){
            ans.push_back(currArr);
            return;
        }

        for (int i = 0; i<nums.size();i++){
            if (count(currArr.begin(),currArr.end(), nums[i]) == 0){
                currArr.push_back(nums[i]);
                backtrack(nums, currArr);
                currArr.pop_back();
            }
        }
    }
};

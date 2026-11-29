class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> LIS(nums.size(),1);
        for (int i = nums.size()-1; i>=0;i--){
            for (int j = i+1;j<nums.size();j++){
                if (nums[i] < nums[j]){
                    LIS[i] = max(LIS[i], 1+LIS[j]);
                }
            }
        }
        int ans = INT_MIN;
        for (int num:LIS){
            ans = max(ans,num);
        }
        return ans;
    }
};

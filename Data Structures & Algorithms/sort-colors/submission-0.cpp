class Solution {
public:
    void sortColors(vector<int>& nums) {
        vector<int> sortedArr;

        for (int i = 0; i < nums.size(); i++){
            if (nums[i] == 0){
                sortedArr.push_back(nums[i]);
            }
        }
        for (int i = 0; i < nums.size(); i++){
            if (nums[i] == 1){
                sortedArr.push_back(nums[i]);
            }
        }
        for (int i = 0; i < nums.size(); i++){
            if (nums[i] == 2){
                sortedArr.push_back(nums[i]);
            }
        }
        nums = sortedArr;
    }
};
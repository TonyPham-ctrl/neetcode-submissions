class Solution {
public:
    set<vector<int>> uniqueSubsets;

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end()); // Needed for duplicates
        vector<int> currArr;
        backtrack(nums, currArr, 0);
        return vector<vector<int>>(uniqueSubsets.begin(), uniqueSubsets.end());
    }

    void backtrack(const vector<int>& nums, vector<int>& currArr, int index) {
        uniqueSubsets.insert(currArr); // Insert every subset

        for (int i = index; i < nums.size(); ++i) {
            currArr.push_back(nums[i]);
            backtrack(nums, currArr, i + 1);
            currArr.pop_back(); // Backtrack
        }
    }
};

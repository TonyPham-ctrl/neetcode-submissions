class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        int ans = -1; // Initialize to -1 to indicate target not found
        while (left <= right) {
            int mid = left + (right - left) / 2; // Correct mid calculation
            int curr = nums[mid];
            if (curr == target) {
                ans = mid;
                break;
            } else if (curr < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return ans; // If target not found, ans will remain -1
    }
};

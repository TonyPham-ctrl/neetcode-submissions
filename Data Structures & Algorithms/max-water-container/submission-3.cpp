class Solution {
public:
    int maxArea(vector<int>& heights) {
        int globMax = 0;
        int left = 0;
        int right = heights.size()-1;
        while (left < right){
            int currSum = min(heights[right], heights[left]) * (right-left);
            globMax = max(globMax, currSum);
            if (heights[left] < heights[right]){
                left++;
            } else {
                right--;
            }
        }
        return globMax;
    }
};

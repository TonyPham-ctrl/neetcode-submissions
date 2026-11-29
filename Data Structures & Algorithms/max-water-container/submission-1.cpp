class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size()-1;
        int globMax = 0;
        while (left < right){
            int width = right - left;
            int length = min(heights[left], heights[right]);
            int tempArea = length * width;

            globMax = max(globMax, tempArea);

            if (heights[left] <= heights[right]){
                left++;
            } else {
                right--;
            }
        } 
        return globMax;  
    }
};

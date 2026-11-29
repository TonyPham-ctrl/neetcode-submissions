class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int, int>> myStack; // (index, height)
        int globMax = 0;
        
        for (int i = 0; i < heights.size(); i++) {
            int start = i;
            while (!myStack.empty() && heights[i] < myStack.top().second) {
                auto [index, height] = myStack.top();
                myStack.pop();
                int area = height * (i - index);
                globMax = max(globMax, area);
                start = index;
            }
            myStack.push({start, heights[i]});
        }

        while (!myStack.empty()) {
            auto [index, height] = myStack.top();
            myStack.pop();
            int area = height * (heights.size() - index);
            globMax = max(globMax, area);
        }

        return globMax;
    }
};

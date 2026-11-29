class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>> myStack; // {temperature, index}
        vector<int> ans(temperatures.size(), 0); // default 0

        for (int i = 0; i < temperatures.size(); i++) {
            while (!myStack.empty() && myStack.top().first < temperatures[i]) {
                auto [temp, idx] = myStack.top();
                myStack.pop();
                ans[idx] = i - idx;
            }
            myStack.push({temperatures[i], i});
        }
        return ans;
    }
};

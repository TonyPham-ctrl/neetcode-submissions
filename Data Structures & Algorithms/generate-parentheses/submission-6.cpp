class Solution {
public:
    vector<string> ans;

    vector<string> generateParenthesis(int n) {
        backtrack(n, n, "");
        return ans;
    }

    void backtrack(int open, int close, string curr) {
        if (open == 0 && close == 0) {
            ans.push_back(curr);
            return;
        }
        if (open > 0) {
            backtrack(open - 1, close, curr + "(");
        }
        if (close > open) {
            backtrack(open, close - 1, curr + ")");
        }
    }
};

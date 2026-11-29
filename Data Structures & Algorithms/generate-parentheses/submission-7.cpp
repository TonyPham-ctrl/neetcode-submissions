class Solution {
public:
    vector<string> ans;

    vector<string> generateParenthesis(int n) {
        stack<char> myStack;
        backtrack(n, n, myStack, "");
        return ans;
    }

    void backtrack(int open, int close, stack<char> currStack, string currString) {
        // Base case: valid string is formed
        if (open == 0 && close == 0) {
            ans.push_back(currString);
            return;
        }

        // Add '(' if we still have open brackets left
        if (open > 0) {
            currStack.push('(');
            backtrack(open - 1, close, currStack, currString + '(');
            currStack.pop();  // Optional here due to pass-by-value
        }

        // Add ')' only if more close brackets remain than open (to maintain balance)
        if (close > open) {
            currStack.push(')');
            backtrack(open, close - 1, currStack, currString + ')');
            currStack.pop();  // Optional here due to pass-by-value
        }
    }
};

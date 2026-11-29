class Solution {
public:
    vector<string> generateParenthesis(int n) {
        //can only append close if close < open
        // recursively find potential solution
        // [(] -> [((] or [()]
        vector<string> ans;
        backtrack(n,0,0,ans, "");
        return ans;


    }

    void backtrack(int n, int open, int close, vector<string>& ans, string curr){
        if (open == close && open == n){
            ans.push_back(curr);
            return;
        }

        if (open < n){
            backtrack(n, open+1, close, ans, curr + "(");
        }

        if (close < open){
            backtrack(n,open, close+1, ans, curr + ")");
        }
    }
};

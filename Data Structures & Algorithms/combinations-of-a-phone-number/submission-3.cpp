class Solution {
public:
    vector<string> map = {"", "", "abc", "def", "ghi", "jkl","mno", "qprs", "tuv", "wxyz"};
    vector<string> ans;
    vector<string> letterCombinations(string digits) {
        if (digits.empty()){
            return ans;
        }
        backtrack(0, "", digits);
        return ans;
    }

    void backtrack(int index, string currString, string& digit){
        if (currString.length() == digit.length()){
            ans.push_back(currString);
            return;
        }
        string chars = map[digit[index] - '0'];
        for (char c:chars){
            backtrack(index+1, currString+c, digit);
        }
    }
};

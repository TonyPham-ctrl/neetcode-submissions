class Solution {
public:
    vector<vector<string>> ans;

    vector<vector<string>> partition(string s) {
        vector<string> currVec;
        backtrack(s, 0, currVec, "");
        return ans;
    }

    void backtrack(string s, int index, vector<string> currVec, string currString) {
        if (index == s.length()) {
            if (currString.empty()) {
                ans.push_back(currVec);
            }
            return;
        }

        // Option 1: Extend current substring
        currString += s[index];
        backtrack(s, index + 1, currVec, currString);

        // Option 2: Partition here if current string is palindrome
        if (isPalindrome(currString)) {
            currVec.push_back(currString);
            backtrack(s, index + 1, currVec, "");  // Start new substring
        }
    }

    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;
        while (left <= right) {
            if (s[left] != s[right]) {
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};

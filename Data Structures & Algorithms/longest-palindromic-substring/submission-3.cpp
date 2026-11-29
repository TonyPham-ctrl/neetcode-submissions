class Solution {
public:
    string longestPalindrome(string s) {
        string ans = "";
        int ansLen = 0;
        int index = 0;
        for (int i = 0; i<s.length();i++){
            int left = i;
            int right = i;
            while (left >= 0 && right < s.length() && s[left] == s[right]){
                if (right - left + 1 > ansLen){
                    index = left;
                    ansLen = right - left + 1;
                } 
                left--;
                right++;
            }

            left = i;
            right = i + 1;
            while (left >= 0 && right < s.length() && s[left] == s[right]){
                if (right - left + 1 > ansLen){
                    index = left;
                    ansLen = right - left + 1;
                } 
                left--;
                right++;
            }
        }
        return s.substr(index, ansLen);
    }
};

class Solution {
public:
    bool isPalindrome(string s) {
        //pointer in the end and start of the array
        // while left < right
        //if space, skip to next non-space
        // return false if s[left] != s[right
        int left = 0;
        int right = s.size()-1;
        while (left < right){
            while (!isalnum(s[left]) && left < right){
                left++;
            }

            while (!isalnum(s[right]) && left < right) {
                right--;
            }

            if (tolower(s[left]) != tolower(s[right])){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};

class Solution {
public:
    string minWindow(string s, string t) {
        //sliding window, left and right pointer
        // loop through s with right pointer, left at 0
        // when all element of t is found in the space between right and left => left move up until encounter first elemtn in t
        // save the string between right and left
        // left then move up to next element in t, right then continue to iterate until t is satisfied
        // return smallest substring
        if (s == t){
            return s;
        }
        unordered_map<char,int> myMap, window;
        for (char charac:t){
            myMap[charac]++;
        }
        string ans = s;
        int left = 0;
        int minLeft = 0;
        int reqUniqueNum = myMap.size();
        int formed = 0;
        int minLength = INT_MAX;
        for (int right = 0;right < s.size();right++){
            char curr = s[right];
            window[curr]++;

            if (myMap.find(curr) != myMap.end() && window[curr]==myMap[curr]){
                formed++;
            }

            while (left <= right && formed == reqUniqueNum){
                char leftChar = s[left];
                if (right - left +1 < minLength){
                    minLength = right-left+1;
                    minLeft = left;
                }
                window[leftChar]--;
                if (myMap.find(leftChar)!=myMap.end() && window[leftChar] < myMap[leftChar]){
                    formed--;
                }
                left++;
            }
        }
        return minLength == INT_MAX ? "" : s.substr(minLeft, minLength);
    }
};

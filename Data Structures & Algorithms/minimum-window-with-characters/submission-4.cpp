#include <unordered_map>
#include <string>
#include <climits>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        if (s.size() < t.size()) return "";

        unordered_map<char, int> tMap, windowMap;

        // Fill the character map for t
        for (char c : t) {
            tMap[c]++;
        }

        int left = 0, right = 0;
        int minLength = INT_MAX;
        int minLeft = 0;
        int required = tMap.size();  // Number of unique characters needed
        int formed = 0;  // Number of unique characters with the required frequency

        while (right < s.size()) {
            char c = s[right];
            windowMap[c]++;

            // Check if this character has the right frequency
            if (tMap.find(c) != tMap.end() && windowMap[c] == tMap[c]) {
                formed++;
            }

            // Try to contract the window until it no longer contains all characters
            while (left <= right && formed == required) {
                char lc = s[left];

                // Update the minimum window size
                if (right - left + 1 < minLength) {
                    minLength = right - left + 1;
                    minLeft = left;
                }

                // Remove the leftmost character from the window
                windowMap[lc]--;
                if (tMap.find(lc) != tMap.end() && windowMap[lc] < tMap[lc]) {
                    formed--;
                }
                left++;
            }

            right++;
        }

        return minLength == INT_MAX ? "" : s.substr(minLeft, minLength);
    }
};

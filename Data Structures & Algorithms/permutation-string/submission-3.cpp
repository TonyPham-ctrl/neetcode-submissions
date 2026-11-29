#include <unordered_map>
#include <string>
using namespace std;

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        unordered_map<char, int> s1Map, windowMap;

        // Fill the character map for s1
        for (char c : s1) {
            s1Map[c]++;
        }

        // Sliding window approach
        int left = 0;
        for (int right = 0; right < s2.size(); right++) {
            windowMap[s2[right]]++;

            // If window size exceeds s1 size, adjust the left side
            if (right - left + 1 > s1.size()) {
                if (windowMap[s2[left]] == 1) {
                    windowMap.erase(s2[left]);
                } else {
                    windowMap[s2[left]]--;
                }
                left++;
            }

            // Check if the current window matches the frequency map of s1
            if (windowMap == s1Map) {
                return true;
            }
        }

        return false;
    }
};

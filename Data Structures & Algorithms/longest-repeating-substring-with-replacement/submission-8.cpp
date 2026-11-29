class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> count;
        int maxFreq = 0;
        int left = 0;
        int ans = 0;
        for (int r=0;r<s.size();r++){
            char curr = s[r];
            count[curr]++;
            maxFreq = max(maxFreq, count[curr]);
            while ((r-left+1)-maxFreq > k){
                count[s[left]]--;
                left++;
            }
            ans = max(ans, r-left+1);
        }
        return ans;
    }
};

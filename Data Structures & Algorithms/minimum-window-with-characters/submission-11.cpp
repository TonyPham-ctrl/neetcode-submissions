class Solution {
public:
    string minWindow(string s, string t) {
        if (s.length() < t.length() || t.empty()){
            return "";
        }
        unordered_map<char, int> tCount, window;
        for (char c : t){
            tCount[c]++;
        }
        int l = 0;
        int need = tCount.size();
        int have = 0;
        int ansLength = INT_MAX;
        pair<int, int> res = {-1, -1};
        for (int r = 0; r<s.length();r++){
            char curr = s[r];
            window[curr]++;
            if (tCount.count(curr) && tCount[curr] == window[curr]){
                have++;
            }
            while (have == need){
                if (r - l + 1 < ansLength){
                    ansLength = r - l + 1;
                    res = {l, r};
                }
                window[s[l]]--;
                if (tCount.count(s[l]) && window[s[l]] < tCount[s[l]]){
                    have--;
                }
                l++;
            }
        }
        if (ansLength == INT_MAX){
            return "";
        }   
        return s.substr(res.first, ansLength);
    }
};

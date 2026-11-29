class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()){
            return false;
        }
        unordered_map<char, int> sMap;
        unordered_map<char, int> tMap;
        for (char curr:s){
            sMap[curr]++;
        }
        for (char curr:t){
            tMap[curr]++;
        }
        return tMap == sMap;
    }
};

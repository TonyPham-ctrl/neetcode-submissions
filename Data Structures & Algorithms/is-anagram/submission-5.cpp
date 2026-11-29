class Solution {
public:
    bool isAnagram(string s, string t) {
        //add all char of each string to map, return if both map are the same

        if (s.length() != t.length()){
            return false;
        }

        unordered_map<char, int> sMap, tMap;
        for (int i = 0;i<t.size();i++){
            sMap[s[i]]++;
            tMap[t[i]]++;
        }
        return sMap == tMap;
    }
};

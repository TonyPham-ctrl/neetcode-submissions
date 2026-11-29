class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> myMap, window;
        for (char charac:s1){
            myMap[charac]++;
        }
        int left = 0;
        for (int i = 0;i<s2.size();i++){
            window[s2[i]]++;
            if (i - left+1 > s1.size()){
                if (window[s2[left]]== 1){
                    window.erase(s2[left]);
                }else {
                    window[s2[left]]--;
                }
                left++;
            }
            if (window==myMap){
                return true;
            }
        }
        return false;
    }
};

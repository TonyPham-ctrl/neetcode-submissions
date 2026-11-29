class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //start at initial index
        // increase size of window + 1 if next element is not the same as prev
        // add all element to a set
        int ans = 0;
        for (int i = 0;i <s.size();i++){
            unordered_set<char>set;
            for (int j = i;j <s.size();j++){
                if (set.find(s[j])!=set.end()){
                    break;
                }
                set.insert(s[j]);
            }
            ans = max(ans, static_cast<int>(set.size()));
        }
        return ans;
    }
};

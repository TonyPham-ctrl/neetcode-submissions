class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        //can use a set as repeating numbers are non-consequential
        int globMax = 0;
        unordered_set<int> mySet(nums.begin(), nums.end());
        for (int num:mySet){
            if (mySet.find(num-1)==mySet.end()){// if n-1 not in set -> n have potential to be starting number in sequence
                int count = 1;
                while (mySet.find(num+count) != mySet.end()){ //if next number in sequence is in set
                    count++;
                }
                globMax = max(globMax, count);

            }
        }
        return globMax;
    }
};

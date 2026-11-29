class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ans;

        for (int i=0;i<temperatures.size();i++){
            int curr = temperatures[i];
            int count = 0;
            for (int j=temperatures.size()-1;j>i;j--){
                if (temperatures[j]>curr){
                    count = j-i;
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};

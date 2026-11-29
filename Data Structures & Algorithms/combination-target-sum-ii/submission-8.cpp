class Solution {
public:
    vector<vector<int>> ans;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> sub;
        backtrack(candidates, target, 0, sub, 0);
        return ans;
    }

    void backtrack(vector<int> candidates, int target, int index, vector<int> sub, int currSum){
        if (currSum == target){
            ans.push_back(sub);
            return;
        }
        if (index >= candidates.size()){
            return;
        }

        for (int i = index;i < candidates.size();i++){
            if (i > index && candidates[i] == candidates[i - 1]) continue;
            if (currSum + candidates[i] > target) break;
            sub.push_back(candidates[i]);
            backtrack(candidates, target, i+1, sub, currSum + candidates[i]);
            sub.pop_back();
        }
    }
};

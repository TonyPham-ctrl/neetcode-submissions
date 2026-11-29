class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //keep a pointer A and B, A point to min while B iterates
        
        int glbMin = prices[0];
        int glbProfit = 0;
        for (int i =1;i<prices.size();i++){
            if (prices[i]<prices[i-1]){
                glbMin = min(glbMin,prices[i]);
            }
            if (prices[i]>glbMin){
                int profit = prices[i]-glbMin;
                glbProfit = max(glbProfit, profit);
            }
        }

        return glbProfit;
    }
};

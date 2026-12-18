class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini = prices[0];
        int maxP = 0;

        for(auto it : prices){
            int profit = it - mini;
            maxP = max(maxP, profit);

            mini = min(mini, it);
        }

        return maxP;
        
    }
};

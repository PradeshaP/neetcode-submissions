class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mini=prices[0];
        int profit=INT_MIN;
        for(int i=0;i<prices.size();i++)
        {
            mini=min(mini,prices[i]);
           int cost=prices[i]-mini;
            profit=max(profit,cost);
        }
        return profit;
    }
};

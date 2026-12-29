class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int mini=prices[0];
        int max_prof=0;

        for(int i=1;i<n;i++){
            int cost=prices[i]-mini;
            max_prof=max(cost,max_prof);
            mini=min(mini,prices[i]);
        }
        return max_prof;

        
    }
};
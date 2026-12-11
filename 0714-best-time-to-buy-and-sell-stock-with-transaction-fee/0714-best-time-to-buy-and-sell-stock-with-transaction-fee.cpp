class Solution {
public:
    int maxProfit(vector<int>& pr, int fee) {
        int n=pr.size();
        vector<vector<int>>dp(n+1,vector<int>(2,0));
        for(int i=n-1; i>=0; i--){
            // buy krte h
            int take=dp[i+1][0]-pr[i];
            int not_buy=dp[i+1][1];

            dp[i][1]=max(take,not_buy);
    
    //      sell krte hi fee or tax 
            int sell=pr[i]-fee+dp[i+1][1];
            int not_sell=dp[i+1][0];

            dp[i][0]=max(sell,not_sell);
        }

        return dp[0][1];
        
    }
};
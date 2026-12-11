class Solution {
   
public:
    int maxProfit(vector<int>& pr) {
        int n=pr.size();
        vector<vector<int>>dp(n,vector<int>(2,-1));
        return solve( pr,0,true,dp);
    }
    int solve( vector<int>&pr, int i,bool buy,vector<vector<int>>&dp){
        if(i>=pr.size())return 0;
        if(dp[i][buy] !=-1 )return dp[i][buy];

      int profit=0;
        // buy 
        if(buy){
            int take=solve(pr,i+1,false,dp)-pr[i];
            int not_buy=solve(pr,i+1,true,dp);  //  next call for buy current hum ne buy nhi kiya h
           profit=max({profit,take,not_buy});
        }
        else{
            ///////// Selling  kr diya to buy ke liye call krna h. with colldown condition
            
            int sell = pr[i];

             if(i+2 < pr.size()) {
                    sell += solve(pr, i+2, true,dp);
                                                   }
            int not_sell=solve(pr,i+1,false,dp); // abhi sell nhi kiya h so call sell
            profit=max({profit,sell,not_sell});
        }
        return dp[i][buy]=profit;
    }
};
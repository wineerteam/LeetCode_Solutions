class Solution {
public:
    int maxProfit(vector<int>& pr) {
        int n=pr.size();
       if( n==0 ||  n==1)return 0;

        vector<int>dp(n+1,0);
        dp[0]=0; // no profit
        dp[1]=max(0,pr[1]-pr[0]); // 0 handle -ve profit

        for(int i=2; i<n; i++){
            dp[i]=dp[i-1];
            for(int j=0; j<=i-1; j++){

                int prev_profit=( j-2>=0) ? dp[j-2]: 0; // safe index access

                dp[i]=max(dp[i],pr[i]-pr[j]+prev_profit);
            }
        }
        return dp[n-1];
    }
};

// 
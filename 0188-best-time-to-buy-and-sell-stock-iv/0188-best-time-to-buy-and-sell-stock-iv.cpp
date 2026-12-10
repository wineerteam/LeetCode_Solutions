class Solution {
public:
    int maxProfit(int k, vector<int>& pr) {
        int n=pr.size();

       
        vector<vector<int>>dp(k+1,vector<int>(n+1,0));

       for(int i=1; i<=k; i++){
        int bst=INT_MIN;
        for(int j=1; j<=n; j++){
          bst=max(bst,dp[i-1][j-1]-pr[j-1]);
          dp[i][j]=max(dp[i][j-1],pr[j-1]+bst);
        }
       }
       
       return dp[k][n];
    }
};
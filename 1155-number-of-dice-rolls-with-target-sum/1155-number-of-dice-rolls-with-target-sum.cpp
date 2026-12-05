class Solution {
  #define  ll long long
  const int m=1e9+7;
  
public:
    int numRollsToTarget(int n, int k, int tar) {
        vector<vector<int>>dp(n+1,vector<int>(tar+1,-1));
        return solve(n,k,tar,dp);
    }

    int solve(int n,int k, int tar,vector<vector<int>>&dp){
        if( tar<0)return 0;
       if( n==0){
        return tar==0;
       }

       if(dp[n][tar] != -1)return dp[n][tar];

    int ans=0;

    for(int i=1; i<=k; i++){
        ans= (ans+solve(n-1,k,tar-i,dp)) % m;
    }
    return dp[n][tar]=ans;
    }
};
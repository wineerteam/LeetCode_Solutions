class Solution {
  
public:
    int minimumTotal(vector<vector<int>>& tri) {
        
        int n=tri.size();
        int m=tri[0].size();
       int ans=INT_MAX;
      vector<vector<int>>dp(n,vector<int>(n,0));


        dp[0][0]=tri[0][0];
        for(int i=1;i<n; i++){
            for(int j=0; j<=i; j++){
                if(j==0)
                dp[i][j]=tri[i][j]+dp[i-1][j];
                else if(j==i)
                dp[i][j]=tri[i][j]+dp[i-1][j-1];
                else
                dp[i][j]=tri[i][j]+min(dp[i-1][j],dp[i-1][j-1]);
            }
        }

        for(int i=0; i<n; i++){
            ans=min(ans,dp[n-1][i]);
        }

        return ans;
    }
};

// Tabulation ans space optimization
// 
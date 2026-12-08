class Solution {
    const int m=1e9+7;
    #define ll long long
public:
    int numRollsToTarget(int n, int k, int target) {
        
        vector<vector<int>>dp(n+1,vector<int>(target+1));
        dp[0][0]=1; // dice zero target bhi zero
        for(int i=1; i<n+1 ; i++){
            for(int j=1; j<target+1; j++){
                // i  number of dice
                // j  target 
                int ways=0;
                for(int face=1; face<=k; face++){
                    if(j>=face)
                    ways=(ways+dp[i-1][j-face])%m;
                }
               dp[i][j]=ways;
            }
        }
        return dp[n][target];
    }
};
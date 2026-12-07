class Solution {
    #define ll long long
public:
    long long maxEnergyBoost(vector<int>& a, vector<int>& b) {
        
        int n=a.size();
        
        vector<vector<ll>>dp(n,vector<ll>(2,0));
        
        //base case fill krte h
        dp[0][0]=b[0];
        dp[0][1]=a[0];

        for(int i=1; i<n;i++){
            // take a
            ll take1=dp[i-1][1];
            ll take2=0; // shift 
            if(i>=2){
              take2=dp[i-2][0];
            }
            
            dp[i][1]=a[i]+max(take1,take2);
            
            // take b
            ll takeb1=dp[i-1][0];
            ll takeb2=0;
            if( i>=2)
             takeb2=dp[i-2][1];
             dp[i][0]=b[i]+max(takeb1,takeb2);
            

        }


        return max(dp[n-1][0],dp[n-1][1]);
    }
};
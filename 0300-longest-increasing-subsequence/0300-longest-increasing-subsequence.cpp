class Solution {
    
    int solve(vector<int>&arr, int n){
       

        vector<vector<int>>dp(n+1,vector<int>(n+1,0));
        for(int i=n-1; i>=0; i--){
            for(int prev=i-1; prev>=-1; prev--){
            int take=0;
        if(  prev ==-1 || arr[i]>arr[prev] )
         take=1+dp[i+1][i+1];
         
         int ntake=dp[i+1][prev+1];

         dp[i][prev+1] = max(take, ntake);
            }
        }
        // take 
       return dp[0][0];
    }
public:
    int lengthOfLIS(vector<int>& arr) {
        int n=arr.size();
        return solve(arr,n);
        
    }
};
class Solution {
    
    int solve(vector<int>&arr, int i,int prev,vector<vector<int>>&dp){
        if( i>=arr.size())return 0;

         if(dp[i][prev+1] != INT_MIN)return dp[i][prev+1];
        // take 
        int take=0;
        if(  prev ==-1 || arr[i]>arr[prev] )
         take=1+solve(arr,i+1,i,dp);
         
         int ntake=solve(arr,i+1,prev,dp);

        return dp[i][prev+1] = max(take, ntake);
    }
public:
    int lengthOfLIS(vector<int>& arr) {
        int n=arr.size();
        vector<vector<int>>dp(n+1,vector<int>(n+1,INT_MIN));
        return solve(arr,0,-1,dp);
        
    }
};
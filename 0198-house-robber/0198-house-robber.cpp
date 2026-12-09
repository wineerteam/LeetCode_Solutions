class Solution {
    int dp[101];
    int ans(vector<int>&arr,int n){
        if(n<0)return 0;

        if( dp[n]!=-1)return dp[n];

        int take=arr[n]+ans(arr,n-2);
        int ntake=ans(arr,n-1);

        return dp[n]= max(take,ntake);
    }
public:
    int rob(vector<int>& arr) {
        memset(dp,-1,sizeof(dp));
        int n=arr.size();
        return ans(arr,n-1);
    }
};
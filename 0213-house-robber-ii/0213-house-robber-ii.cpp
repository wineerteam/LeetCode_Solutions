
class Solution {
 int n;
    int solve(vector<int>&arr,int start,int end){
  
        vector<int>dp(n+2,0);
        for(int i=end; i>=start; i--){
            int take=arr[i]+dp[i+2];
            int ntake=dp[i+1];
            dp[i]=max(take,ntake);
        }
        return dp[start];
    }

public:
    int rob(vector<int>& arr) {
          n=arr.size();
        if(n==1)return arr[0];

         int case1=solve(arr,0,n-2);
        int case2=solve(arr,1,n-1);
       int ans=max(case1,case2);
        return ans;
    }
};

// Tabulation 
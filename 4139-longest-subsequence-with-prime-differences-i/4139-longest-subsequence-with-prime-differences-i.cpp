class Solution {

    vector<bool>pr;
    void sieve(int mx){
        pr.assign(mx+1,true);
        pr[0]=pr[1]=false;

        for(int i=2; 1LL*i*i<=mx; i++){
            if(pr[i]){
            for(int j=i*i; j<=mx; j+=i)
             pr[j]=false;
              }
           }
        }

public:
    int longestGoodSubsequence(vector<int>&arr) {
        int n=arr.size();
        if(n==1)return 1;
        int ans=1;

       sieve(100);

        vector<int>dp(n,1);
      
        for(int i=0; i<n; i++){
            for(int j=0; j<i; j++){
                if(pr[i-j]){
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};
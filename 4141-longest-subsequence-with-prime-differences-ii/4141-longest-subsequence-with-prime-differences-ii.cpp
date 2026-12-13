
class Solution {
    vector<bool> pr;

    void sieve(int mx) {
        pr.assign(mx+1,true);
        pr[0]=pr[1]=false;
        for(int i=2; 1LL*i*i<=mx; i++) {
            if(pr[i]) {
                for(int j=i*i; j<=mx; j+=i)
                    pr[j]=false;
            }
        }
    }

public:
    int longestGoodSubsequence(vector<int>& arr) {
        int n=arr.size();
        int mx=*max_element(arr.begin(),arr.end());

        sieve(mx);

        vector<int>dp(n,1);
        int ans=1; 
        for(int i=0; i<n; i++){
            for(int j=0; j<i; j++){
                int df=abs(arr[i]-arr[j]);
                if(pr[df]){
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            ans=max(ans,dp[i]);
        }

        return ans;
    }
};
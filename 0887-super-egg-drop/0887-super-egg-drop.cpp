class Solution {
    int dp[101][10001];
    int solve( int k, int n){
        if(dp[k][n] !=-1)return dp[k][n];
        if( n<=1 || k==1)return n;

        int low=1; 
        int high=n;
        int ans=n;
        while(low<=high){
            int m=low+(high-low)/2;
            int l=solve(k-1,m-1);
            int r=solve(k,n-m);
            ans=min(ans,1+max(l,r));
            if(l<r)low=m+1;
            else
            high=m-1;
        }
        return dp[k][n]= ans;
    }
public:
    int superEggDrop(int k, int n) {
        memset(dp,-1,sizeof(dp));
        return solve( k,n);
    }
};
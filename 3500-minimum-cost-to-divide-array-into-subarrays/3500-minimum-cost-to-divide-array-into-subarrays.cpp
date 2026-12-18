
class Solution {
    #define ll long long
   ll dp[1001];
   int n,k;

    ll solve(int i, vector<ll>& ps, vector<ll>& pcst) {
       if( i>=n) return 0;
       if(dp[i] !=-1)return dp[i];

       ll ans=LLONG_MAX;

       for(int j=i; j<n; j++){

        ll sum=pcst[j]-(i==0?0:pcst[i-1]);

        ll pst=pcst[n-1]- (i==0? 0:pcst[i-1]);

        ll cost=ps[j]*sum+1LL*k*pst;
        ans=min(ans,cost+solve(j+1,ps,pcst));
       }

       return dp[i]=ans;
    }

public:
    long long minimumCost(vector<int>& arr, vector<int>& cst, int K) {

        memset(dp, -1, sizeof(dp));
        k=K;
        n=arr.size();
        vector<ll> ps(n),pcst(n);
        ps[0]=arr[0];
        pcst[0]=cst[0];

        for(int i=1; i<n; i++) {
            ps[i]=ps[i-1]+arr[i];
            pcst[i]=pcst[i-1]+cst[i];
        }

        return solve(0,ps,pcst);
    }
};

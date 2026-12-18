
class Solution {
    #define ll long long
   
public:
    long long minimumCost(vector<int>& arr, vector<int>& cst, int K) {
        int n=arr.size();
        vector<ll> ps(n),pcst(n);
        ps[0]=arr[0];
        pcst[0]=cst[0];

        for(int i=1; i<n; i++) {
            ps[i]=ps[i-1]+arr[i];
            pcst[i]=pcst[i-1]+cst[i];
        }

         vector<ll>t(n+1,LLONG_MAX);
         t[0]=0;

        for(int i=1; i<=n; i++) {
            for(int j=i-1; j<n; j++) {
                ll sum=pcst[j]-(i==1 ?0:pcst[i-2]);
                ll pst=pcst[n-1]-(i==1? 0:pcst[i-2]);
                ll cost=ps[j]*sum+1LL*K*pst;
                if(t[i-1] != LLONG_MAX)
                t[j+1] = min(t[j+1], t[i-1] + cost);
            }
        }

        return t[n];
    }
};

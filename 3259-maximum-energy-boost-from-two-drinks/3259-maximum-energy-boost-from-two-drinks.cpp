class Solution {
    #define ll long long

public:
    long long maxEnergyBoost(vector<int>& A, vector<int>& B) {
        
        int n=A.size();
       vector<vector<ll>>dp(n,vector<ll>(2,-1));
        return max(solve(A,B,0,1,dp),solve(A,B,0,0,dp));
    }
    ll solve(vector<int>&a,vector<int>&b,int i, int up,vector<vector<ll>>&dp){
        if( i>=a.size())return 0;
        if(dp[i][up] !=-1)return dp[i][up];
        if(up){
            return dp[i][up]= a[i]+max(solve(a,b,i+1,1,dp),solve(a,b,i+2,0,dp));
        }
        else{
            return dp[i][up] =b[i]+max(solve(a,b,i+1,0,dp),solve(a,b,i+2,1,dp));
        }
        return 0;
    }
};
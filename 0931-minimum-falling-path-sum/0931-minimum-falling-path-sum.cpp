class Solution {
    int dp[101][101];
    int n,m;
    int solve(vector<vector<int>>& arr,int i,int j){
        if( i>=n || j>=m ||i<0 ||j<0 )return 1e9;

        if( i==n-1)
        return arr[i][j];

       if( dp[i][j] !=-100000)return dp[i][j];

        int left=solve(arr,i+1,j-1);
        int dwn=solve(arr,i+1,j);
        int rght=solve(arr,i+1,j+1);

        return dp[i][j]=arr[i][j]+min({left,dwn,rght});
    }
public:
    int minFallingPathSum(vector<vector<int>>& arr) {
        
        // memset(dp,-100000,sizeof(dp));

        for(int i = 0; i < 101; i++) {
    for(int j = 0; j < 101; j++) {
        dp[i][j] = -100000;
    }
}
        int ans=INT_MAX;
        n=arr.size();
        m=arr[0].size();

        for(int j=0; j<m; j++){
            ans=min(ans,solve(arr,0,j));
        }
        return ans;
    }
};
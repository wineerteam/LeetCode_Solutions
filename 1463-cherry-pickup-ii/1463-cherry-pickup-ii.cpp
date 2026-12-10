
class Solution {
public:
    int cherryPickup(vector<vector<int>>& arr){

        int n=arr[0].size();
        int m=arr.size();
        int dp[71][71][71];
        for(int c1=0;c1<n;c1++){
            for(int c2=0;c2<n;c2++){
                dp[m][c1][c2]=0;
            }
        }

        for(int r=m-1;r>=0;r--){
            for(int c1=0;c1<n;c1++){
                for(int c2=0;c2<n;c2++){

                    int ans=0;

                    int chery=arr[r][c1];

                    if(c1!=c2)
                     chery+=arr[r][c2];

                    for(int i=-1;i<=1;i++){
                        for(int k=-1;k<=1;k++){
                            int nc1=c1+i;
                            int nc2=c2+k;

                            if(nc1>=0 && nc1<n &&
                               nc2>=0 && nc2<n){

                                ans=max(ans,
                                dp[r+1][nc1][nc2]);
                            }
                        }
                    }
                    dp[r][c1][c2]=chery+ans;
                }
            }
        }
        return dp[0][0][n-1];
    }
};
  // tabulation .. 
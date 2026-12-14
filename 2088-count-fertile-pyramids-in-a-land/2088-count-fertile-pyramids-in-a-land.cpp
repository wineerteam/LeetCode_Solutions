class Solution {
    int n,m;

    int dp1[1001][1001];
    int dp2[1001][1001];

    int solve(int i, int j, vector<vector<int>>& arr,int dir) {

        if(i>=n || i<0 || j>=m || j<0) return 0;
        
        if(dir==1 &&  dp1[i][j] !=-1)return dp1[i][j];

        if(dir==-1 && dp2[i][j] !=-1)return dp2[i][j];

        if(arr[i][j]==0) return 0;

        if((dir==1 && i==n-1) || (dir==-1 && i==0))
            return 1;


        int l=solve(i+dir,j-1,arr,dir);
        int mid=solve(i+dir,j,arr,dir);
        int r=solve(i+dir,j+1,arr,dir);

        if(dir==1)
        return dp1[i][j]=1+min({l,mid,r});

        return dp2[i][j]=1+min({l,mid,r});
    }

public:
    int countPyramids(vector<vector<int>>& arr) {
        n=arr.size();
        m=arr[0].size();
        memset(dp1,0,sizeof(dp1));
        memset(dp2,0,sizeof(dp2));

        int ans=0;

        for(int i=n-1; i>=0; i--) {
            for(int j=0; j<m; j++) {
                
                if(arr[i][j]==0)continue;
                if(i==n-1)
                dp1[i][j]=1;
                else{
                    int l=(j>0?dp1[i+1][j-1]:0);
                    int mid=dp1[i+1][j];
                    int r=(j+1<m ? dp1[i+1][j+1]:0);

                    dp1[i][j]=1+min({l,mid,r});
                }
            ans+=dp1[i][j]-1;
            }
        }

         for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                
                if(arr[i][j]==0)continue;
                if(i==0)
                dp2[i][j]=1;

                else{
                    int l=(j>0? dp2[i-1][j-1]:0);
                    int mid=dp2[i-1][j];
                    int r= (j+1<m ?  dp2[i-1][j+1]:0);

                    dp2[i][j]=1+min({l,mid,r});
                }
            ans+=dp2[i][j]-1;
            }
        }



        return ans;
    }
};
class Solution {
    int n,m;

    void dfs(vector<vector<int>>&a,int i, int j){
        a[i][j]=0;
        
               // move left,right,up ,down
            int dx[]={-1,1,0,0};
            int dy[]={0,0,-1,1};
            for(int k=0; k<4; k++){
                int nr=i+dx[k];
                int nc=j+dy[k];
                if(nr>=0 && nr<n && nc>=0 && nc<m && a[nr][nc]==1){
                    dfs(a,nr,nc);

                }
            }
    }
   

public:
    int numEnclaves(vector<vector<int>>& a) {
         n=a.size();
         m=a[0].size();
        int ans=0;

        //1st row ke liye 
        for(int j=0; j<m; j++){
            if(a[0][j]==1)
          dfs(a,0,j);
        }
        //last row ke liye
         for(int j=0; j<m; j++){
            if(a[n-1][j]==1)
          dfs(a,n-1,j);
        }
        // 1st colom
         for(int i=0; i<n; i++){
            if(a[i][0]==1)
             dfs(a,i,0);
        }
        // last colom
         for(int i=0; i<n; i++){
            if(a[i][m-1]==1)
              dfs(a,i,m-1);
        }
       
           // count reamining all ans 
          for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(a[i][j]==1)ans++;
            }
          }



        return ans;
    }
};
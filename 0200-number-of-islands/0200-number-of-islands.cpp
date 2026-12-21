class Solution {
    int n,m;

       void dfs(vector<vector<char>>& a, int i, int j){
          a[i][j]='0';
          
          int dx[]={-1,1,0,0};
          int dy[]={0,0,-1,1};
          for(int k=0; k<4; k++){
            int nr=i+dx[k];
            int nc=j+dy[k];
            if(nr>=0 && nr<n && nc>=0 && nc<m && a[nr][nc]=='1'){
                 dfs(a,nr,nc);
            }
          }
       }
public:
    int numIslands(vector<vector<char>>& a) {
         n=a.size();
         m=a[0].size();

      int ans=0;
       
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(a[i][j]=='1'){
                    ans++;
                    dfs(a,i,j);
                }
            }
        }

        return ans;
    }
};
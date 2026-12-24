class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int n=grid.size();
        int m=grid[0].size();

        queue<pair<pair<int,int>,int>>q;
        int vis[n][m];
        
        memset(vis,0,sizeof(vis));
        int cntfresh=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(grid[i][j]==2){
                    q.push({{i,j},0}); // put all rotten organge
                    vis[i][j]=2;
                }
                if(grid[i][j]==1)cntfresh++;
            }
        }

        // use multi source bfs 
        int cnt=0;
        int tmx=0;
        int dx[]={-1,1,0,0};
        int dy[]={0,0,-1,1};

    while(!q.empty()){
         int r=q.front().first.first;
         int c=q.front().first.second;
         int t=q.front().second;
         q.pop();
         tmx=max(tmx,t);

         // explore all 4 direction
         for(int i=0 ; i<4; i++){
            int nrow=r+dx[i];
            int ncol=c+dy[i];

            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && grid[nrow][ncol]==1 && vis[nrow][ncol]==0){
                    q.push({{nrow,ncol},t+1});
                    vis[nrow][ncol]=2;
                    cnt++;
            }
         }

    }
        if(cnt !=cntfresh)return -1;

           return tmx;
        
    }
};
class Solution {
public:
    int numEnclaves(vector<vector<int>>& a) {
        int n=a.size();
        int m=a[0].size();

       queue<pair<int,int>>q;
       
       vector<vector<int>>vis(n,vector<int>(m,0));

       for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(i==0 || i==n-1|| j==0 ||j==m-1){
                if(a[i][j]==1){
                    q.push({i,j});
                    vis[i][j]=1;
                }
            }
        }
       }

            // bfs 
            // 4th direction neibhout visisted
            int dx[]={-1,1,0,0};
            int dy[]={0,0,-1,1};
        while(!q.empty()){
            int r=q.front().first;
            int c=q.front().second;
            
            q.pop();
                       
            for(int i=0; i<4; i++){
                int nr=r+dx[i];
                int nc=c+dy[i];
                if(nr>=0 && nr<n && nc>=0 && nc<m && a[nr][nc]==1 && vis[nr][nc]==0){
                    q.push({nr,nc});
                    vis[nr][nc]=1;
                }
            }
        }


       int cnt=0;
       for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(a[i][j]==1 & vis[i][j]==0)cnt++;
        }
       }
       return cnt;
        
    }
};






////////////bfs bfs bfs 
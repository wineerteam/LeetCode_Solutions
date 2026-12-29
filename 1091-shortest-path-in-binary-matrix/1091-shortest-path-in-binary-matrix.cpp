class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& adj) {


         int n=adj.size();
         int m=adj[0].size();
        
        if( adj[0][0]==1 || adj[n-1][m-1]==1)return -1;

     vector<vector<int>>dist(n+1,vector<int>(m+1,1e9));
     dist[0][0]=0;

        queue<pair<int,pair<int,int>>>q;
        q.push({1,{0,0}});
        
        int dx[]={-1,1,-1,1,-1,1,0,0};  // 8 direction
        int dy[]={0,0,1,-1,-1,1,-1,1};

    while(!q.empty()){
        int dis=q.front().first;
        int row=q.front().second.first;
        int col=q.front().second.second;
        q.pop();

        if(row==n-1 && col==m-1 )return dis;

        for(int i=0; i<8; i++){
            int nr=row+dx[i];
            int nc=col+dy[i];
            if( nr>=0 && nr<n && nc>=0 && nc<m && adj[nr][nc]==0 && dis+1<dist[nr][nc]){
                dist[nr][nc]=dis+1;
                q.push({dis+1,{nr,nc}});
            }
        }
    }
        
        return -1;
    }
};
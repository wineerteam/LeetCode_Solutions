class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& adj) {

        int n=adj.size();
        int m=adj[0].size();

        vector<vector<int>>dist(n+1,vector<int>(m+1,1e9));
       priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
       
       dist[0][0]=0;
       pq.push({0,{0,0}});
       int ans=0;

       int dx[]={-1,1,0,0};
       int dy[]={0,0,-1,1};

       while(!pq.empty()){
        int diff=pq.top().first;
      
        int row=pq.top().second.first;
        int col=pq.top().second.second;
        pq.pop();
        if( row==n-1 && col == m-1)return diff;

        for(int i=0;i<4;i++){
            int nr=row+dx[i];
            int nc=col+dy[i];
            

            if( nr>=0 && nr<n && nc>=0 && nc<m  ){
                int newdiff=max(abs(adj[nr][nc]-adj[row][col]),diff);

                if(newdiff<dist[nr][nc]){
                    dist[nr][nc]=newdiff;
                pq.push({newdiff,{nr,nc}});

                }

            }

        }
       }
        
        return 0;
    }

};
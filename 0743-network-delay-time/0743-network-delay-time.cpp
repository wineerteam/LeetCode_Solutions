class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int s) {
 
         vector<vector<pair<int,int>>>adj(n+1);
         for(auto &it:times){
            int u=it[0];
            int v=it[1];
            int w=it[2];
            adj[u].push_back({v,w});
         }
         
        int v=n+1;
         vector<bool>vis(v,0);
            vector<int>dist(v,INT_MAX);
            dist[s]=0;
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;

    
            
            q.push({0,s});
            
        
        while(!q.empty()){
            
            int node=q.top().second;
            q.pop();
            if(vis[node]==1)continue;
            
            vis[node]=1;
            
            for(int j=0; j<adj[node].size(); j++){
                int nbr=adj[node][j].first;
                int wt=adj[node][j].second;
                if(!vis[nbr] && dist[node]+wt<dist[nbr]){
                    dist[nbr]=dist[node]+wt;
                    q.push({dist[nbr],nbr});
                }
            }
            
        }
        int ans=0;
        for(int i=1; i<dist.size(); i++){
            if(dist[i] == INT_MAX)return -1;
            ans=max(ans,dist[i]);
        }
        
        return ans;
        
    }
};
class Solution {
    void dfs(int node,int parent,vector<vector<int>>&adj,vector<int>&low,vector<int>&disc,vector<int>&vis,vector<vector<int>>&ans,int &timer ){
        vis[node]=1;
        low[node]=disc[node]=timer;
        
        for(int j=0; j<adj[node].size();j++){
                 int adjnode=adj[node][j];
                 if( adjnode == parent)continue;
                 if(!vis[adjnode]){
                    timer++;
                    dfs(adjnode,node,adj,low,disc,vis,ans,timer);
                    low[node]=min(low[node],low[adjnode]);

                    if( low[adjnode]>disc[node]){
                        ans.push_back({adjnode,node});

                    }
                 }
                 else{
                    low[node]=min(low[node],low[adjnode]);
                 }
        }
    }
public:
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        
        vector<vector<int>>adj(n);
        for(auto it:connections){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        vector<vector<int>>ans;
        vector<int>vis(n,0);
        vector<int>disc(n,0);
        vector<int>low(n,0);
        int timer=0;
        for(int i=0; i<n;i++)
        {
            if(!vis[i]){
                dfs(i,-1,adj,low,disc,vis,ans,timer);
            }
        }
        
        return ans;
    }
};
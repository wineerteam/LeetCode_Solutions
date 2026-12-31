class Solution {
    void dfs(vector<vector<int>>&adj, vector<int>&vis, int s){
        vis[s]=1;
        for(int j=0; j<adj[s].size(); j++){
            int node=adj[s][j];
            if(!vis[node]){
                dfs(adj,vis,node);
            }
        }

    }
public:
    int findCircleNum(vector<vector<int>>& a) {
        int ans=0;
        int n=a.size();
        vector<vector<int>>adj(n+1);
        for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(a[i][j] !=0 && i !=j) {
            adj[i].push_back(j);
               }
           } 
        }
        vector<int>vis(n+1,0);
        for(int i=0; i<n; i++){
            if(!vis[i]){
                ans++;
                dfs(adj,vis,i);
            }
        }

       return ans;
        
    }
};
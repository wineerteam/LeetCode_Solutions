class Solution {
     bool dfs(int node, vector<int>& vis, stack<int>& st,
             vector<vector<int>>& adj) {
        
        vis[node] = 1;
        
        for(auto it : adj[node]) {
            
            if(vis[it] == 1)
                return false;
                
            if(vis[it] == 0) {
                if(!dfs(it, vis, st, adj))
                    return false;
            }
        }
        
        vis[node] = 2;
        st.push(node);
        
        return true;
    }
    
public:
    vector<int> findOrder(int n, vector<vector<int>>& pre) {
        vector<vector<int>>adj(n);

         for(auto it:pre){
               int u=it[0];
               int v=it[1];
               adj[v].push_back(u);
           }

                  int v=adj.size();
                   vector<int>vis(n,0);
                   stack<int>st;

                   for(int i=0;i<n; i++){
                       if(!vis[i])
                       if(!dfs(i,vis,st,adj))
                       return {};
                   }

                   vector<int>topo;

                   while(!st.empty()){
                       topo.push_back(st.top());
                       st.pop();
                   }

                  return topo;
                
        }
    };


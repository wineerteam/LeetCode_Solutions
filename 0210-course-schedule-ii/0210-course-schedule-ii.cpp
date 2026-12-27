class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& pre) {
    vector<vector<int>>adj(n);
        
           for(auto it:pre){
            int u=it[0];
            int v=it[1];
            adj[v].push_back(u);
           }
        
           // apply topological sort
           // find indegree
           vector<int>ind(n,0);
           for(int i=0; i<n; i++){
             for(auto it:adj[i]){
                ind[it]++;
             }
           }

           // fill in q all 0 ind 
           queue<int>q;
           for(int i=0; i<n; i++){
            if(ind[i]==0)q.push(i);
           }

           // apply bfs 
        //    int cnt=0;
           vector<int>topo;
           while(!q.empty()){
            int node=q.front();
            q.pop();
            // cnt++;
            topo.push_back(node);
            for(auto it:adj[node]){
                ind[it]--;
                if(ind[it]==0)q.push(it);
            }
           }

           if( topo.size() == n)return topo;
           return {};
        
    }
};
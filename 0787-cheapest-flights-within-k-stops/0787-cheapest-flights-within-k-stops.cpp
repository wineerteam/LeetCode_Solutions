class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flg, int src, int dst, int k) {
        

        vector<vector<pair<int,int>>>adj(n);
        // vector<pair<int,int>>adj(n);
        
        for(auto it:flg){
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            adj[u].push_back({v,wt});
        }

        vector<int>dist(n,1e9);  
        dist[src]=0;
          queue<pair<int,pair<int,int>>>pq;
          // stops ,src,dist
         pq.push({0,{src,0}});

         while(!pq.empty()){
            auto it=pq.front();
            pq.pop();
            int stops=it.first;
            int node=it.second.first;
            int cost=it.second.second;
            

            if( stops>k)continue;

            for(auto iter:adj[node] ){
                int adjnode=iter.first;
                int wt=iter.second;

                if( wt+cost<dist[adjnode] && stops<=k){
                    dist[adjnode]=cost+wt;
                    pq.push({stops+1,{adjnode,cost+wt}});
                }
            }


         }
      
           return dist[dst] !=1e9?dist[dst]:-1;

    }
};       //Time complexity E.Log(V) to E
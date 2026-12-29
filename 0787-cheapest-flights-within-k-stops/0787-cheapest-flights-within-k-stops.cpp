class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flg, int src, int dst, int k) {
        

        vector<vector<pair<int,int>>>adj(n);
        
        for(auto it:flg){
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            adj[u].push_back({v,wt});
        }

        vector<int>dist(n,1e9);  
        dist[src]=0;

          // priority queue me cst,src,k
        //   priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>>pq;
          queue<pair<int,pair<int,int>>>pq;
        //   pair<int,pair<int,int>>
         pq.push({0,{src,0}});

         while(!pq.empty()){
            int dis=pq.front().first;
            int node=pq.front().second.first;
            int steps=pq.front().second.second;
            pq.pop();

            if( steps>k)continue;

            for(auto it:adj[node]){
                int adjnode=it.first;
                int wt=it.second;

                if( wt+dis<dist[adjnode]){
                    dist[adjnode]=wt+dis;
                    pq.push({wt+dis,{adjnode,steps+1}});
                }
            }


         }
      
           return dist[dst] !=1e9?dist[dst]:-1;

    }
};
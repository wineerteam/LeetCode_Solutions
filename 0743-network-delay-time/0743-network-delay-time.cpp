class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
         vector<pair<int,int>>adj[n+1];
         for(auto it:times){
            int u=it[0];
            int v=it[1];
            int w=it[2];
            adj[u].push_back({v,w});
            
         }

         vector<int>dist(n+1,INT_MAX);
         dist[k]=0;
         
         priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
         
         pq.push({0,k});
         
         while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int wt=it.first;
            int node=it.second;
            
            if(wt>dist[node])continue;
            
            for(auto it:adj[node]){
                int adjnode=it.first;
                int adjwt=it.second;
                if( wt+adjwt<dist[adjnode]){
                    dist[adjnode]=wt+adjwt;
                    pq.push({wt+adjwt,adjnode});
                }
            }
         }

         dist[0]=0;
         int ans=*max_element(dist.begin(),dist.end());

         return ans ==INT_MAX?-1:ans;
        
    }
};
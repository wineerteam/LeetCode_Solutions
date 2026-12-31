class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int thdis) {

        vector<vector<pair<int,int>>>adj(n);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            adj[u].push_back({v,wt});
            adj[v].push_back({u,wt});
        }

       
       int ans=-1;
       int mn=INT_MAX;

        // apply dijsktra for all node n 
        //  o(N*(E.LogV)) time complexity which is better wrt o(N^3)
        for(int src=0; src<n; src++){

            priority_queue< pair<int,int>,vector< pair<int,int>>,greater< pair<int,int>>>pq;
            pq.push({0,src});
            vector<int>dist(n,1e9);
            dist[src]=0;

            while(!pq.empty()){
                auto it=pq.top();
                pq.pop();
                int node=it.second;
                int dis=it.first;
                
                if(dis>dist[node])continue;

                for(auto iter:adj[node]){
                    int adjnode=iter.first;
                    int adjwt=iter.second;
                    if( adjwt+dis<dist[adjnode]){
                        dist[adjnode]=adjwt+dis;
                        pq.push({adjwt+dis,adjnode});
                    }
                }
            }
                int cnt=0;

                for(int i=0; i<n;i++){
                    if( i !=src && dist[i] <=thdis)
                      cnt++;
                }
                if(cnt<=mn){
                    mn=cnt;
                    ans=src;
                }
            
        }


      



        return ans;
        
    }
};
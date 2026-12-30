class Solution {
    const int mod= 1e9+7;
    #define ll long long

public:
    int countPaths(int n,vector<vector<int>>& arr ){

        // vector<pair<int,int>>adj[n];
        vector<vector<pair<int,int>>>adj(n);

        for(auto it:arr){
            adj[it[0]].push_back({it[1],it[2]});
            adj[it[1]].push_back({it[0],it[2]});
        }

        vector<ll>dist(n,LLONG_MAX), ways(n,0);
        dist[0]=0;
        ways[0]=1;

        priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>>pq;
        
        pq.push({0,0});

        while(!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int node=it.second;
            ll dis=it.first;
        
             if(dis > dist[node]) continue;

            for(auto its:adj[node]){
                int adjnode=its.first;
                ll adjwt=its.second;
                if(dis+adjwt<dist[adjnode]){
                    dist[adjnode]=(dis+adjwt);
                    pq.push({dis+adjwt,adjnode});
                    ways[adjnode]=ways[node];
                }
                else if( dis+adjwt==dist[adjnode]){
                    ways[adjnode]=(ways[adjnode]+ways[node]) % mod;
                }
            }
        }
        
               return ways[n-1]%mod; 
    }
};


class DisjoinSet{
    public:
    vector<int> rank,parent,size;
    DisjoinSet(int n){
        rank.resize(n+1,0);
        parent.resize(n+1);
        size.resize(n+1);
        for(int i=0;i<=n;i++){
        parent[i]=i;
        size[i]=1;
      }
    }
      int findUpar(int node){
        if(node== parent[node])
            return node;
        
      return  parent[node] = findUpar(parent[node]);
      }

  void unionByRank(int u, int v){
    int ulp_u=findUpar(u);
    int ulp_v=findUpar(v);

    if( ulp_u == ulp_v)return ;

    if( rank[ulp_u] < rank[ulp_v]){
        parent[ulp_u]=ulp_v;

    }
    else if(rank[ulp_u] > rank[ulp_v]){
      parent[ulp_v]=ulp_u;

    }
    else {
         parent[ulp_v]=ulp_u;
         rank[ulp_u]++;

    }
  }

  void unionBySize(int u, int v){
    int ulp_u=findUpar(u);
    int ulp_v=findUpar(v);

    if( ulp_u == ulp_v)return ;
    if( size[ulp_u] < size[ulp_v]){
        parent[ulp_u]=ulp_v;
        size[ulp_v]+=size[ulp_u];
    }
    else{
        parent[ulp_v]=ulp_u;
        size[ulp_u]+=size[ulp_v];
    }
}

};



class Solution {

public:
    int makeConnected(int n, vector<vector<int>>& connections) {

        DisjoinSet ds(n);
       int   ExtraEdges=0;
        
        for(auto it:connections){
            int u=it[0];
            int v=it[1];
            if( ds.findUpar(u) == ds.findUpar(v))ExtraEdges++;
            else{
                ds.unionBySize(u,v);
            }
        }
        int ans=ExtraEdges;
        int cnt=0;
        for(int i=0; i<n; i++){
            if( ds.parent[i]==i)cnt++;
        }
        cnt=cnt-1;
        if( ans>=cnt)return cnt;
        
        return -1;
    }
};
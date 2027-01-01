class DisjoinSet{
    public:
    vector<int> parent,size;
    DisjoinSet(int n){
        parent.resize(n+1);
        size.resize(n+1);
        for(int i=0; i<=n; i++){
            parent[i]=i;
            size[i]=1;
        
        }
    }

    int findUpar(int node){
           if( node == parent[node])
           return node;

           return parent[node]=findUpar(parent[node]);
    }

    void unionBySize(int u, int v){
        int up_u=findUpar(u);
        int up_v=findUpar(v);
        if( up_u == up_v)return ;
        else if( size[up_u] < size[up_v]){
            parent[up_u]=up_v;
            size[up_v] +=size[up_u];
        }
        else{
            parent[up_v]=up_u;
            size[up_u] +=size[up_v];
        }
    }
    
};

class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
         int n=stones.size();
         DisjoinSet ds(20001);
         for(auto it:stones){
            int row=it[0];
            int col=it[1]+10000+1;
            ds.unionBySize(row,col);
         }

         int cnt=0;
         for(int i=0; i<20001; i++)
         {
            if( ds.findUpar(i)==i && ds.size[i]>1)
            cnt++;
         }

         return n-cnt;
    }
};
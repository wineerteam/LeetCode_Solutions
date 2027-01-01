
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
        if( node == parent[node])return node;
        return parent[node]=findUpar(parent[node]);
    }

    void unionBySize(int u, int v){
        int ulp_u=findUpar(u);
        int ulp_v=findUpar(v);
        if(ulp_u == ulp_v) return ;
        else if( size[ulp_u] < size[ulp_v]){
            parent[ulp_u] = ulp_v;
            size[ulp_v] +=size[ulp_u];
        }
        else{
            parent[ulp_v]=ulp_u;
            size[ulp_u] +=size[ulp_v];
        }
    }
};

class Solution {
    private:
    bool isValid(int r, int c, int n){
        return r>=0 && r<n && c>=0 && c<n ;
    }

public:
    int largestIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        DisjoinSet ds(n*n);

        for(int i=0;i<n; i++){
            for(int j=0; j<n;j++){
               if( grid[i][j] == 0)continue;
               int dx[]={-1,1,0,0};
               int dy[]={0,0,-1,1};
               
               for(int ind=0; ind<4; ind++){
                int adjr=i+dx[ind];
                int adjc=j+dy[ind];
                if(isValid(adjr,adjc,n) && grid[adjr][adjc] == 1){
                    int nodeNo=i*n+j;
                    int adjnodeNo=adjr*n+adjc;
                    ds.unionBySize(nodeNo, adjnodeNo);
                }
               }
            }
        }     

        
        int mx=0;

        for(int row=0; row<n; row++){
            for(int col=0; col<n; col++){
                if(grid[row][col] == 1)continue;
                
               int dx[]={-1,1,0,0};
               int dy[]={0,0,-1,1};
               set<int>components;
               for(int ind=0; ind<4; ind++){
                int adjr=row+dx[ind];
                int adjc=col+dy[ind];
                if(isValid(adjr,adjc,n) && grid[adjr][adjc] == 1){
                    components.insert(ds.findUpar(adjr*n+adjc));
                }
                
               }
               int sizeTotal=0;
               for(auto it:components){
                sizeTotal +=ds.size[it];
               }
               mx=max(mx,sizeTotal+1);
            }
        }
        for(int i=0; i<n*n; i++){
           mx=max(mx,ds.size[ds.findUpar(i)]);
        }



        return mx;
    }
};
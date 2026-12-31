class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int dis) {

        // ues flood fill algo and find all dist after that check dis <= cnt++ find min and 

        // dist matrix
        vector<vector<int>>dist(n,vector<int>(n,1e9));
        for(int i=0; i<n; i++)
        dist[i][i]=0  ; // i to i dist 0;

        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            int wt=it[2];
            dist[u][v]=wt;
            dist[v][u]=wt;
        }

        // floyd Warshall
        for(int k=0; k<n; k++){
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    if(dist[i][k] !=1e9 && dist[k][j] !=1e9  ){
                        dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
                    }
                }
            }
        }



        int ans=-1; // node ke liye 
        int mn=INT_MAX;
        
        for(int i=0; i<n;i++){
            int cnt=0;
            for(int j=0;j<n; j++){
                if( i !=j && dist[i][j]<=dis)
                cnt++;
            }
            if(cnt<=mn){
                mn=cnt;
                ans=i;
            }
        }
        return ans;
    }
};  

           // time complexity is O(N^3) and space complexity is O(N^2)
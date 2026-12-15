class Solution {
    int n,m;
      
      void bfs(int i, int j, vector<vector<int>>& arr, vector<int>& temp) {
       queue<pair<int,int>> q;
       q.push({i,j});
        arr[i][j]=0;
        int r2=i,c2=j;

        int dx[]={-1, 1, 0, 0};
        int dy[]={0, 0, -1, 1};

        while(!q.empty()) {

            auto[x, y]=q.front();
            q.pop();
            r2=max(r2,x);
            c2=max(c2,y);

            for(int k=0; k<4; k++) {
                int nx=x+dx[k];
                int ny=y+dy[k];
                if(nx >=0 && nx<n && ny >=0 && ny<m&& arr[nx][ny]==1) {
                    arr[nx][ny]=0;
                    q.push({nx,ny});
                }
            }
        }
        temp.push_back(r2);
        temp.push_back(c2);
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& arr) {
        vector<vector<int>>ans;

        n=arr.size();
        m=arr[0].size();

       for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if( arr[i][j]==1){
              vector<int>temp; 
             temp.push_back(i);
             temp.push_back(j);
             // bfs last corrner ka dega wo dal denge 
             bfs(i,j,arr,temp);
           ans.push_back(temp);
            }
        }
       }




        return ans;
        
    }
};
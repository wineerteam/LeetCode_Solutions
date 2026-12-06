class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& arr, vector<int>& tar) {
      
    
     int m=arr.size();
     int n=arr[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        queue<pair<int,int>>q;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if((i==0 && (arr[i][j] & 1)) || (j==n-1 && (arr[i][j] & 2))
                || (i==m-1 && (arr[i][j] & 4)) || (j==0 &&(arr[i][j] & 8))){
                    q.push({i,j});
                    vis[i][j]=1;
                }
            }
        }

        int ans=1;
        while(!q.empty()){
            int sz=q.size();
            while(sz--){
                auto[r,c]=q.front();
                q.pop();
                if(r==tar[0] && c==tar[1])
                return ans;

                if((arr[r][c] &1) && r>0 && !vis[r-1][c]){
                    vis[r-1][c]=1;
                    q.push({r-1,c});
                }

                if( (arr[r][c] & 2) && c+1<n && !vis[r][c+1]){
                    vis[r][c+1]=1;
                    q.push({r,c+1});
                }

                if((arr[r][c] & 4) && r+1 <m && !vis[r+1][c]){
                    vis[r+1][c]=1;
                    q.push({r+1,c});
                }

                if((arr[r][c] & 8) && c>0 && !vis[r][c-1]){
                    vis[r][c-1]=1;
                    q.push({r,c-1});
                }
            }
            ans++;
        }


        return -1;
    }
};
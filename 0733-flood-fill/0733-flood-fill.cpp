class Solution {
    int n,m;
    int oldcolor;
    int newcolor;
    void dfs(vector<vector<int>>& img,int i, int j){
        if(i<0 || i>=n || j<0 || j>=m || img[i][j]!=oldcolor ||img[i][j]==newcolor)return ;
        img[i][j]=newcolor;
        
        // ll call left,right,up,down
        int dx[]={-1,1,0,0};
        int dy[]={0,0,-1,1};
        for(int k=0; k<4; k++){
            int nr=i+dx[k];
            int nc=j+dy[k];
            if(nr>=0 && nr<n && nc>=0 && nc<m && img[nr][nc]==oldcolor){
                dfs(img,nr,nc);
                img[nr][nc]=newcolor;
            }
        }
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& img, int sr, int sc, int clr) {
     n=img.size();
     m=img[0].size();

      oldcolor=img[sr][sc];
      newcolor=clr;
     

       dfs(img,sr,sc); 

         return img;
        
    }
};
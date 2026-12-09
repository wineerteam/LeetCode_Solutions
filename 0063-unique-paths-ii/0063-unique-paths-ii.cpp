class Solution {
   
public:
    int uniquePathsWithObstacles(vector<vector<int>>& arr) {
        

        int n=arr.size();
        int m=arr[0].size();
       vector<int>prev(m+1,0);
       vector<int>curr(m+1,0);
       
         for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
              if( arr[i][j]==1)
                curr[j]=0;

                else if( i==0 && j==0)
                curr[j]=1;

                else{
                        int l=0;
                        int r=0;

                        if(i>0) l=prev[j];
                        if(j>0) r=curr[j-1];

                       curr[j]=l+r;
                    }
            }
            prev=curr;
         }


return prev[m-1];
    }
};

// TABULATION AND SPACE OPTIMIZATIONS USE 
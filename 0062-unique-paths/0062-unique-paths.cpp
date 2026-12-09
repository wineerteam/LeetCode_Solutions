class Solution {
 
public:
    int uniquePaths(int m, int n) {
         
     vector<int>prev(n,0);
     vector<int>curr(n,0);

      for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
         if( i==0 || j==0){  // 1ST ROW OR 1ST COL ME JANE KE ONLY ONE WAY H.. SO FILL 1
            curr[j]=1;
         }
         else
           curr[j]=curr[j-1]+prev[j];
        }
        prev=curr;
      }

      return prev[n-1];
    }
};

//  TABULATION AND SPACE OPTIMIZATION   
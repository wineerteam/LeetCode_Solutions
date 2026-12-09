class Solution {
  
public:
    int minimumTotal(vector<vector<int>>& tri) {
        
        int n=tri.size();
        int m=tri[0].size();
       int ans=INT_MAX;
     
      vector<int>prev(n,0);
      vector<int>curr(n,0);


        prev[0]=tri[0][0];
        for(int i=1;i<n; i++){
            for(int j=0; j<=i; j++){
                if(j==0)
                curr[j]=tri[i][j]+prev[j];
                else if(j==i)
                curr[j]=tri[i][j]+prev[j-1];
                else
                curr[j]=tri[i][j]+min(prev[j],prev[j-1]);
            }
            prev=curr;
        }

        for(int i=0; i<n; i++){
            ans=min(ans,prev[i]);
        }

        return ans;
    }
};

// Tabulation ans space optimization
// 
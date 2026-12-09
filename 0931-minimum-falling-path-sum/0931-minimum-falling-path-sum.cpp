class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& arr) {
        int n=arr.size();
        int m=arr[0].size();

       

        vector<int>prev(m+1,0);
        vector<int>curr(m+1,0);

        for(int j=0;j<m;j++){   // base case 
            prev[j]=arr[0][j];
        }


      
        for(int i=1;i<n;i++){   // TABULATION
            for(int j=0;j<m;j++){
                int l=1e9,r=1e9;
                int d=prev[j];
               
                if(j>0)
                l=prev[j-1];

                if(j<m-1)
                r=prev[j+1];
                curr[j]=arr[i][j]+min({l,d,r});
            }
            prev=curr;
        }

        // Minimum from last row
        int ans=INT_MAX;

        for(int j=0;j<m;j++){
            ans=min(ans,prev[j]);
        }

        return ans;
    }
};

// TABULATION AND SPACE OPTIMIZATIONS
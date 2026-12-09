
class Solution {
 int n;
    int solve(vector<int>&arr,int start,int end){
  
       
        int prev1=0;
        int prev2=0;

        for(int i=end; i>=start; i--){

            int take=arr[i]+prev2;
            int ntake=prev1;
            int curr=max(take,ntake);
            prev2=prev1;
            prev1=curr;
        }
        return prev1;
    }

public:
    int rob(vector<int>& arr) {

          n=arr.size();
        if(n==0)return 0;

        if(n==1)return arr[0];

         int case1=solve(arr,0,n-2);
        int case2=solve(arr,1,n-1);
       int ans=max(case1,case2);
        return ans;
    }
};

// Tabulation  and space optimization
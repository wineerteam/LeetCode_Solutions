class Solution {
    
    int solve(vector<int>&arr, int n){
       

     vector<int>curr(n+1,0);
     vector<int>next(n+1,0);
        for(int i=n-1; i>=0; i--){
            for(int prev=i-1; prev>=-1; prev--){
            int take=0;
        if(  prev ==-1 || arr[i]>arr[prev] )
         take=1+next[i+1];
         
         int ntake=next[prev+1];

        curr[prev+1] = max(take, ntake);
            }
            next=curr;
        }
        // take 
       return next[0];
    }
public:
    int lengthOfLIS(vector<int>& arr) {
        int n=arr.size();
        return solve(arr,n);
        
    }
};
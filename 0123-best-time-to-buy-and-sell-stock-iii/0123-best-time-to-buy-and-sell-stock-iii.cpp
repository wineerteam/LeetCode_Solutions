class Solution {
public:
    int maxProfit(vector<int>&arr) {
        int n=arr.size();
        vector<int>left(n,0),right(n,0);
        int bp=arr[0];
        int mxpr=0;
        for(int i=1; i<n; i++){
            if( arr[i]<bp)bp=arr[i];
            else{
                int pr=arr[i]-bp;
                mxpr=max(mxpr,pr);
            }
            left[i]=mxpr;
        }
         bp=arr[n-1];
         mxpr=0;
        for(int i=n-2; i>=0; i--){
          if(arr[i]>bp)bp=arr[i];
          else{
            int pr=bp-arr[i];
            mxpr=max(mxpr,pr);
          }
          right[i]=mxpr;
        }

        int ans=0;
        for(int i=0; i<n; i++){
            int temp=left[i]+right[i];
            ans=max(ans,temp);
        }
        return ans;
    }
};
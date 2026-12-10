class Solution {
public:
    int maxProfit(vector<int>& arr) {
        
        int bp=arr[0];
        int mxpr=0;
     
      for(int curr:arr){
        if( curr<bp)bp=curr;
        else{
            int pr=curr-bp;
            mxpr+=pr;
            bp=curr;
        }
      }


        return mxpr;
    }
};
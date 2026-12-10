class Solution {
public:
    int maxProfit(vector<int>& arr) {
        
       int mxpr=0;
       for(int i=1; i<arr.size(); i++){
        if( arr[i]>arr[i-1]){
            mxpr+=arr[i]-arr[i-1];
        }
       }
        return mxpr;
    }
};
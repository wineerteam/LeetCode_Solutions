class Solution {
public:
    vector<int> simulateArray(vector<int>& arr, int k) {

        int n=arr.size();
        
     while(k--)  {
        vector<int>ans=arr;
     
         for(int i=0; i<n; i++){
            if(i>0 && arr[i-1]<arr[i])
                ans[i]++;
             if(i<n-1 && arr[i]<=arr[i+1] )
            ans[i]--;
            
       }
            arr=ans;
     }
           
        return arr;
    }
};
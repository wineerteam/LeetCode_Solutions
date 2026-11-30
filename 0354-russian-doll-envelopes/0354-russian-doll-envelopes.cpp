
class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& arr) {

        int n = arr.size();

    // sort width in increasing if same then sort height in increasing order 

        sort(arr.begin(), arr.end(), [](auto &a, auto &b){
            if(a[0] == b[0])
            return a[1]>b[1];
            return a[0]<b[0];
        });
    
        vector<int>ans;
        ans.push_back(arr[0][1]);
        for(int i=1; i<n; i++){
            int h=arr[i][1];
            if(h>ans.back())
            ans.push_back(h);
            else{
                // just bra element ko index 
                int index=lower_bound(ans.begin(),ans.end(),h)-ans.begin();
                ans[index]=h;
            }
        }
        
       
        return ans.size();
    }
};


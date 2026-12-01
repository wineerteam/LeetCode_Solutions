class Solution {
public:
    int lengthOfLIS(vector<int>& arr) {
        int n=arr.size();
        vector<int>ans;
        ans.push_back(arr[0]);

        for(int i=1; i<n; i++){
            int num=arr[i];
            if( num>ans.back())
            ans.push_back(num);
            else {
                // find lower bound
                int index=lower_bound(ans.begin(),ans.end(),num)-ans.begin();
                ans[index]=num;
            }
        }
        return ans.size();
    }
};
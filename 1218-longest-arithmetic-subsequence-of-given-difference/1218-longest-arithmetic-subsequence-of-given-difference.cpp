class Solution {
public:
    int longestSubsequence(vector<int>& arr, int diff) {
        
        int n=arr.size();
        int ans=INT_MIN;
        unordered_map<int,int>dp;

        for(int num:arr){
             dp[num]=dp[num-diff]+1;
             ans=max(ans,dp[num]);

        }
        return ans;
    }
};

// The Time Complexity is O(N^2) and Space Complexity is O(1)
// The Time Complexity is O(N^2) and Space Complexity is O(N)


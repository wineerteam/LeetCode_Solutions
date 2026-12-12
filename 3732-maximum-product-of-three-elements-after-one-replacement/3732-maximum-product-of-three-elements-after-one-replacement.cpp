class Solution {
    #define ll long long
    const int val=100000;

public:
    long long maxProduct(vector<int>& arr) {
         int n=arr.size();
         sort(arr.begin(),arr.end());

        ll ans=1LL*val*arr[n-1]*arr[n-2];
        ll ans1=1LL*(-val)*arr[0]*arr[n-1];
        ll ans2 =1LL*val*arr[0]*arr[1];


        return max({ans,ans1,ans2});
    }
};
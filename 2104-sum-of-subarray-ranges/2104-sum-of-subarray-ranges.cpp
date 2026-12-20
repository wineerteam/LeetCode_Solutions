class Solution {
    #define ll long long
public:
    long long subArrayRanges(vector<int>& arr) {
        ll ans=0;

        for(int i=0; i<arr.size(); i++){
            int mx=arr[i];
            int mn=arr[i];
            for(int j=i; j<arr.size(); j++){

                 mx=max(mx,arr[j]);
                 mn=min(mn,arr[j]);
                ans+=mx-mn;
            }

        }


        

        return ans;
    }
};
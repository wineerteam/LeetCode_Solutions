class Solution {
    #define ll long long
    int dsum(int x){
        int sum=0;
        while(x>0){
            sum+=x%10;
            x/=10; 
        }
        return sum;
    }
public:
    long long countPairs(vector<int>& arr, int d) {
        int n=arr.size();
        ll ans=0;
        unordered_map<ll,ll>mp;
        for(int j=0; j<n; j++){
            if( j>=d){
                int sum=dsum(arr[j-d]);
                mp[sum]++;
            }
            int cr=dsum(arr[j]);
            ans+=mp[cr];
        }
        return ans;
    }
};
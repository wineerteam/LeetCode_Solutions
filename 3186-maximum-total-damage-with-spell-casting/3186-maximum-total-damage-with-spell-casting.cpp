class Solution {
    #define ll long long
    
public:
    long long maximumTotalDamage(vector<int>& pwr) {
          

        //   steps which follow
        // sort ascending order
        // map->count of each
        // nums->unique element
        // i--take pwr[i]+jth jump(lowerbound)
        // i --skip (i+1) 
        // max(take,skip)
        // time complexity is n*log(n)
     unordered_map<ll,ll>mp;  
       for(int &x:pwr)
       mp[x]++;

       vector<ll>arr(mp.size());

       for(auto &it:mp)
       arr.push_back(it.first);

       int n=arr.size();
       sort(arr.begin(),arr.end());
      vector<ll>dp(n,0);
      ll ans=LLONG_MIN;

      for(int i=n-1; i>=0; i--)
      {
          // skip
         ll skip=(i+1<n) ? dp[i+1]:0;

          // take ==num+3 ke just bra element
          int j=lower_bound(arr.begin()+i+1,arr.end(),arr[i]+3)-arr.begin();

          ll take=arr[i]*mp[arr[i]]+((j<n ? dp[j]:0));

          dp[i]=max(take,skip);
          ans=max(ans,dp[i]);

      }

        return ans;
       }

    };
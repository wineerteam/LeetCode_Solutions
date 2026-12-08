class Solution {
    #define ll long long
     unordered_map<ll,ll>mp;
     vector<ll>dp;
    int n;
public:
    long long maximumTotalDamage(vector<int>& pwr) {
          

        //   steps which follow
        // sort ascending order
        // map->count of each
        // nums->unique element
        // i--take pwr[i]+jth jump(lowerbound)
        // i --skip (i+1) 
        // max(take,skip)
     
       for(int &x:pwr)
       mp[x]++;

       vector<ll>arr(mp.size());

       for(auto &it:mp)
       arr.push_back(it.first);

        n=arr.size();
       sort(arr.begin(),arr.end());
       dp.assign(n+1,-1);
        
        return solve( arr,0);



    }

    ll solve( vector<ll>&arr,int i){
        if(i>=n)return 0;

       if(dp[i] !=-1)return dp[i];
       // skip
       ll skip=solve(arr,i+1);

       //take 
       int j=lower_bound(arr.begin()+i+1,arr.end(),arr[i]+3)-arr.begin();

         ll take=arr[i]*mp[arr[i]]+solve(arr,j);
         return dp[i]= max(take,skip); 

    }
};
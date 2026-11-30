class Solution {
public:
    int bestTeamScore(vector<int>& s, vector<int>& a) {

        //store age respective score
        vector<pair<int,int>>temp;
        for(int i=0; i<a.size(); i++)
          temp.push_back({a[i],s[i]});
           
        //    sort age wise with score
          sort(temp.begin(),temp.end());
          vector<int>score;

          // score extract in order then apply 
          for(auto &x:temp){
            score.push_back(x.second);
          }

          vector<vector<int>>dp(score.size()+1,vector<int>(score.size()+1,-1));
          return solve(score,0,-1,dp);
        
    }
    int solve(vector<int>&s,int i,int prev,vector<vector<int>>&dp){
        if( i>=s.size() )return 0;

        if(dp[i][prev+1] !=-1)return dp[i][prev+1];
        // take 
        int take=0;
        if(prev == -1 || (s[i]>=s[prev]))
        take=s[i]+solve(s,i+1,i,dp);
        
        //ntake 
        int ntake=solve(s,i+1,prev,dp);
        
        return dp[i][prev+1]=max(take,ntake);
    }
};
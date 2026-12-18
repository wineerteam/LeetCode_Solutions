class Solution {

    int dp[10000+1];
     
    int solve( int n){
        if(n==0)
        return 0;
        
        if(dp[n] !=-1)return dp[n];
        int rem=solve(n/10);
        int d=n%10;
        int check;

        if( d==0 || d==1 || d==8)
        check= 0;
       else if(d==2 || d==5 || d==6 || d==9)
       check=1;
        else
           return dp[n]=2;
        

        if( rem==0 && check==0)
        return dp[n]=0;

        if( rem==2 || check==2)
        return  dp[n]=2;

        return  dp[n]=1;

    }
public:
    int rotatedDigits(int n) {
            memset(dp,-1,sizeof(dp));
       int ans=0;
        for(int i=1; i<=n; i++){
           if( solve(i)==1)ans++;
        }
        
        return ans;
    }
};
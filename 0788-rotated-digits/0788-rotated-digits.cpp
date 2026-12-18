class Solution {
public:
    int rotatedDigits(int n) {
           
         int cnt=0;
         vector<int>dp(n+1);
         dp[0]=0;

        for(int i=1; i<=n; i++){
            
            int rem=dp[i/10];
            if(rem==2){
            dp[i]=2;
            continue;}
            int d=i%10;
            int check;


             if( d==0 || d==1 || d==8)
              check= 0;
       else if(d==2 || d==5 || d==6 || d==9)
            check=1;
        else{
            dp[i]=2;
            continue;
            }

            if( rem==0 && check==0){
               dp[i]=0;
               continue;
                }
            else
            dp[i]=1;
            if( rem==2 || check==2){
            dp[i]=2;
      
                  }
        
           if(dp[i]==1)cnt++;
        }
        
        return cnt;
    }
};

// memoizations  time ans space complexity is o(n)
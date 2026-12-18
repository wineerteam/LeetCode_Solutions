class Solution {
    bool valid(int n){
        bool flag=false;

        while(n>0){
            int rem = n%10;
            
            if(rem==4 || rem ==7 || rem ==3)return false;

            if( rem==2 || rem==5 || rem==6 || rem==9)
              flag=true;

              n/=10;
        }
        return flag;
    }
public:
    int rotatedDigits(int n) {

        int ans=0;
        for(int i=1  ; i<=n; i++){
            if(valid(i))ans++;
        }
        
        return ans;
    }
};
class Solution {
public:
    int secondHighest(string s) {
        int ln=INT_MIN;
        int sln=INT_MIN;
        for(int i=0; i<s.size(); i++){
            char ch=s[i];
            int num=ch-'0';
            if( num>=0 && num <= 9){
                if(num>ln){
                sln=ln;
                ln=num;
                }
                else if(num>sln && num!= ln){
                sln= num;
             }
        }
        }

          if(sln == INT_MIN)return -1;
          return sln;
    }
};
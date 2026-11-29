class Solution {
    #define ll long long 
    const int m=1e9+7;
public:
    int countValidStrings(int n, int k) {
        
       ll  ans=1;
        while(k>0){
            ans=(ans*26)%m;
            k--;
            n--;
        }
        while(n>0){
             ans=(ans*25)%m;
             n--;
        }
        return ans;
    }
};

// / The Time Complexity is max(O(n),o(k)) and The Space Complexity is O(1);

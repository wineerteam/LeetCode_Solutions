
class Solution {
    #define ll long long
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int> last(26,-1);

        ll ans=0,sum=0;

        for(int i=0; i<n; i++){
            sum += i-last[s[i]-'a'];
            last[s[i]-'a']=i;
            ans+=sum;
        }

        return ans;
    }
};

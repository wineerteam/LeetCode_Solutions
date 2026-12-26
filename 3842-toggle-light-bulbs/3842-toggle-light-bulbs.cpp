class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int mx=*max_element(bulbs.begin(),bulbs.end());
       vector<int>ans(mx+1,0);
       int n=bulbs.size();
        for(int i=0; i<n; i++){
          ans[bulbs[i]]++;
        }
        vector<int>ans1;
        for(int i=0;i<=mx; i++){
            if(ans[i] % 2==1)
            ans1.push_back(i);
        }
        sort(ans1.begin(),ans1.end());
        return ans1;
    }
};
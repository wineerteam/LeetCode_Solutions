class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>ans(1e5+1,0);
        for(auto it:edges){
            int u=it[0];
            int v=it[1];
            ans[u]++;
            ans[v]++;
        }
        int mx=*max_element(ans.begin(),ans.end());
        for(int i=0;i<1e5+1;i++){
            if(ans[i]==mx)return i;
        }

return 0;
    }
};
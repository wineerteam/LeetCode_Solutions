class Solution {
public:
    int minLights(vector<int>& lght) {

      
        int n=lght.size();
        vector<int> diff(n+1,0);
        
        for(int i=0;i<n; i++){
            if(lght[i]>0) {
                int l = max(0,i-lght[i]);
                int r = min(n -1, i +lght[i]);
                diff[l]++;
                diff[r+1]--;
            }
        }
        int sum = 0;
        vector<int> vis(n, 0);
        for(int i = 0; i < n; i++) {

            sum +=diff[i];
            if(sum>0)
                vis[i]=1;
        }
        int ans=0;
        int i=0;

        while(i<n) {
            if(vis[i]) {
                i++;
            }
            else{
                int pos=min(n - 1, i + 1);
                ans++;
                i=min(n, pos + 2);
                    }
        }
        return ans;
    }
};
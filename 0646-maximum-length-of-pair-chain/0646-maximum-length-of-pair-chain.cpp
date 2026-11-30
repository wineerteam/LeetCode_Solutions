class Solution {
public:
    int findLongestChain(vector<vector<int>>& arr) {

        
        sort(arr.begin(), arr.end(), [](auto &a, auto &b) {
    return a[1] < b[1];
});

        int cnt=0;
        int last=INT_MIN;

        for(int i = 0; i < arr.size(); i++) {
            if(arr[i][0]>last) {
                cnt++;
                last = arr[i][1];
            }
        }
        return cnt;
    }
};
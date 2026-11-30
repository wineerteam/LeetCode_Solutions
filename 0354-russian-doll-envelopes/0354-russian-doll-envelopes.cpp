
class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& arr) {

        int n = arr.size();

        // Step 1: Sort width ascending, height descending
        
        sort(arr.begin(), arr.end(), [](auto &a, auto &b) {
            if(a[0] == b[0])
                return a[1] > b[1];

            return a[0] < b[0];
        });

        // Step 2: Find LIS on heights
        vector<int> lis;

        for(auto &x : arr) {

            int h = x[1];

            auto it = lower_bound(lis.begin(), lis.end(), h);

            if(it == lis.end())
                lis.push_back(h);
            else
                *it = h;
        }

        return lis.size();
    }
};

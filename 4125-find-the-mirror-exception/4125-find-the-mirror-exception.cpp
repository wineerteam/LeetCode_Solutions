class Solution {
public:
    int findMirrorException(vector<int>& arr) {
        int n=arr.size();
        int mx=*max_element(arr.begin(),arr.end());
        vector<int>temp(mx+1,0);
        for(int i=0; i<n; i++){
            temp[arr[i]]++;
        }
        
        for(int i=0; i<n; i++){
            int num=arr[i];
            string s=to_string(num);
            reverse(s.begin(),s.end());
            int num1=stoi(s);
            if( num1>mx || temp[num1]<1)return num;
        }
        return -1;
    }
};

// we have two choice 1st is store in array The time complexity is o(N) and The space complexity is O(N)
// we sort the array and then rever numebr as a target find if got the way take The Time Complexity is O(N) and The Space Complexity is O(N)

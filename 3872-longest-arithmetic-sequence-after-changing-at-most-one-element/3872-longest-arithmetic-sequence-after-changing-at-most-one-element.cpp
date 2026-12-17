class Solution {
public:
    int longestArithmetic(vector<int>& arr) {
        int ans=3;

        int n=arr.size();
        int len=2;
        for(int i=2; i<n; i++){
            if( arr[i]-arr[i-1]==arr[i-1]-arr[i-2])
            len++;
            else
            len=2;
            ans=max(ans,min(len+1,n));
        }

        for(int i=1; i+1<n;i++){
            int gap=arr[i+1]-arr[i-1];
            if(gap % 2 !=0)continue;
            
            int d=gap/2;
            if(arr[i]-arr[i-1]==d)
            continue;

            int left=1;
            for(int j=i-1; j>=1 && arr[j]-arr[j-1]==d; j--)
            left++;

            int right=1; 
            for(int j=i+1; j+1<n && arr[j+1]-arr[j]==d; j++)
            right++;

            ans=max(ans,left+1+right);
        }

        return ans;
        
    }
};
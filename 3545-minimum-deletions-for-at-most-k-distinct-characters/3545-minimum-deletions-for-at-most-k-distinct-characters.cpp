class Solution {
public:
    int minDeletion(string s, int k) {
       vector<int>freq(27,0);
       for(int i=0; i<s.size(); i++)
         freq[s[i]-'a']++;
       
       int ans=0;
       for(int i=0; i<26; i++)
          if(freq[i]>0)ans++;
        
        if( ans<=k)return 0;

        sort(freq.begin(),freq.end());
        int ans1=0;
        k=ans-k;
        for(int i=0; i<26 && k>0; i++){
        if( freq[i]>0){
          ans1+=freq[i];
          k--;
          }
          
          }
          
          return ans1;
    }
};
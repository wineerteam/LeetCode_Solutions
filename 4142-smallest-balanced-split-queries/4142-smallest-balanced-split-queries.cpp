class Solution {
    int n;


    void build(string &s, vector<int>&fst,vector<int>&lst){
         n=s.size();
         for(int i=0; i<n; i++){
            int c=s[i]-'a';
            fst[c]=min(fst[c],i);
            lst[c]=i;
         }  
    }
    int check(int i , int c, int d, vector<int>&fst, vector<int>&lst){
        int lft=0, rht=0;
        for(int ch=c; ch<=d; ch++){
            if(fst[ch]<=i)lft++;
            if(lst[ch]>i)rht++;
        }
        return lft-rht;
    }
    int solve( int c, int d, vector<int>&fst, vector<int>&lst){
        int l=0, r=n-2;
        int rs=-1;
        while(l<=r){
            int m=l+(r-l)/2;
            if(check(m,c,d,fst,lst)>=0){
                rs=m;
                r=m-1;
            }
            else{
                l=m+1;

            }
        }
        if(rs !=-1 && check(rs,c,d,fst,lst)==0)return rs;

        return -1; 
    }
public:
    vector<int> balancedSplits(string s, vector<string>& qr) {
        vector<int>fst(26,INT_MAX),lst(26,-1);
        build(s,fst,lst);
        vector<int>ans;

        for(auto &q: qr){
            int c=q[0]-'a';
            int d=q[1]-'a';
        
            ans.push_back(solve(c,d,fst,lst));
        }
        return ans;
    }
};


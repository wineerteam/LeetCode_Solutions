// #define ll long long
class Solution {
    using  ll =long long;
    struct Node{
        ll sum=0,wt=0;
        
    };

    vector<Node>seg;
    int n;
    void update(int idx,int val, int node, int st , int en){
        if(st == en){
            seg[node].sum=val;
            seg[node].wt=1LL*(st+1)*val;
            return;
        }
        int mid=(st+en)/2;
        if(idx<=mid){
            update(idx,val,2*node,st,mid);
            
        }
        else{
            update(idx,val,2*node+1,mid+1,en);
        }
            seg[node].sum=seg[2*node].sum+seg[2*node+1].sum;
            seg[node].wt=seg[2*node].wt+seg[2*node+1].wt;
    }
        Node query(int l,int r, int node ,int st, int en){
            if(r<st || en<l)return {0,0};
            if(l<=st && en <=r){
                return seg[node];
            }
            int mid=(st+en)/2;
            Node a=query(l,r,2*node,st,mid);
            Node b=query(l,r,2*node+1,mid+1,en);
            return {a.sum+b.sum,a.wt+b.wt};
        
    }
public:
    vector<long long> rangeWeightedSum(vector<int>& arr, vector<vector<int>>& q) {

        n=arr.size();
        seg.resize(4*n);

        for(int i=0; i<n; i++){
            update(i,arr[i],1,0,n-1);
        }
        vector<ll>ans;
        for(auto x:q){
            if(x[0]==1){
                update(x[1],x[2],1,0,n-1);
            }
            else{
                Node res=query(x[1],x[2],1,0,n-1);
                ans.push_back(res.wt-1LL*x[1]*res.sum);
            }
        }
        return ans;
    }
};

// we use segment tree The Time complexity is O(N.log(N)) and The Space Complexity is O(N)
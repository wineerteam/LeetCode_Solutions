class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size();
    
        int u1=edges[0][0],v1=edges[0][1];  
        int u=edges[1][0], v=edges[1][1];

        if( u1==u || u1==v)
           return u1;  
        
        return v1;  

    }
};
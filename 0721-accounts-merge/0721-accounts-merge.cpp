

class DisjoinSet{
    public:
    vector<int> rank,parent,size;
    
     DisjoinSet(int n){
         rank.resize(n+1);
         parent.resize(n+1);
         size.resize(n+1);
         
         for(int i=0;i<=n;i++){
             parent[i]=i;
             size[i]=1;
         }
         
     }
     
     int findUpar(int node){
         if( node== parent[node])return node ;
         
         return  parent[node]= findUpar(parent[node]); // path compression
     }
     
     
     void unionBySize(int u, int v){
         int ulp_u=findUpar(u);
         int ulp_v=findUpar(v);
         
         if( ulp_u == ulp_v)return ;
         
         else if( size[ulp_u] < size[ulp_v]){
            parent[ulp_u]=ulp_v;
             size[ulp_v] +=size[ulp_u];
         }
         else{
               parent[ulp_v]=ulp_u;
               size[ulp_u]+=size[ulp_v];
         }
     }
    
};

     
class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& details) {
     
       int n=details.size();
       DisjoinSet ds(n);
       
    //    vector<int> nameIndex(n);
    //    for(int i = 0; i < n; i++){
    //        nameIndex[i] = i;
    //    }
       
       unordered_map<string,int>mailNode;
       for(int i=0;i<n; i++){
           for(int j=1; j<details[i].size(); j++){
               
               string mail=details[i][j];
               if(mailNode.find(mail) == mailNode.end()){
                   mailNode[mail]=i;
               }
               else{
                   ds.unionBySize(i, mailNode[mail]);
               }
               
           }
       }
       
          vector<string>mergeMail[n];
        //    vector<vector<string>> mergeMail(n);
           for(auto it:mailNode){
               string mail=it.first;
               int node=ds.findUpar(it.second);
               mergeMail[node].push_back(mail);
               
           }
        //    for(int i = 0; i < n; i++){
        //        int root = ds.findUpar(i);
        //        nameIndex[root] = min(nameIndex[root], i);
        //    }
       
       vector<vector<string>>ans;
       
       for(int i=0; i<n; i++){
           if( mergeMail[i].size()==0)continue;
           sort(mergeMail[i].begin(),mergeMail[i].end());
           
           vector<string>temp;
        //    temp.push_back(details[nameIndex[i]][0]);
           temp.push_back(details[i][0]);
           
           for(auto it:mergeMail[i]){
               temp.push_back(it);
           }
           
           ans.push_back(temp);
       }
       
      
       return ans;
    }
};
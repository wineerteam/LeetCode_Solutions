class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& gr) {
        int n=gr.size();
        vector<int>adj[n];
        vector<int>ind(n,0);
        for(int i=0;i<n; i++){
        for(auto it:gr[i]){
          
            adj[it].push_back(i);
            ind[i]++;
           }
        }

      
        queue<int>q;
        for(int i=0;i<n;i++){
            if(ind[i]==0)q.push(i);
        }

        vector<int>safen;
        
        while(!q.empty()){
            int node=q.front();
            q.pop();
            safen.push_back(node);
            for(auto it:adj[node]){
                ind[it]--;
                if(ind[it]==0)q.push(it);
            }
        }


        sort(safen.begin(),safen.end());
        return safen;
        
    }
};
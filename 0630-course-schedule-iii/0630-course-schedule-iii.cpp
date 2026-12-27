class Solution {
public:
    int scheduleCourse(vector<vector<int>>& pre){
        int n=pre.size();

        
    vector<pair<int,int>>temp;
    for(auto it:pre){
        int u=it[0];
        int v=it[1];
        temp.push_back({v,u});
    }
        
        sort(temp.begin(),temp.end());
        int total=0;
        priority_queue<int>pq;


        for(int i=0; i<temp.size(); i++){
            int dur=temp[i].second;
            total+=dur;
            pq.push(dur);

            if(total>temp[i].first){
                total-=pq.top(); // remove maximum 
                pq.pop();
            }
        }
        return pq.size();
    }
};
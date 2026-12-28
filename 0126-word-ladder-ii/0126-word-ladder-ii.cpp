
class Solution {
    unordered_map<string,int>mp;
    vector<vector<string>>ans;
    string b;

    void dfs(string& word, vector<string>&seq){
        if(word==b){
            reverse(seq.begin(),seq.end());
            ans.push_back(seq);
            reverse(seq.begin(),seq.end());
            return;
        }
        int steps=mp[word];
        int sz=word.size();

        for(int i=0; i<sz; i++){
            char original=word[i];
            for(char ch='a'; ch<='z'; ch++){
                word[i]=ch;
                if(mp.find(word)!=mp.end() && mp[word]+1==steps){
                    seq.push_back(word);
                    dfs(word,seq);
                    seq.pop_back();
                }
            }
            word[i]=original;
        }
    }

public:
    vector<vector<string>> findLadders(string bw, string ew, vector<string>& wl) {

        unordered_set<string>st(wl.begin(),wl.end());
        queue<string>q;
        b=bw;

        q.push(bw);
        mp[bw]=1;
        int sz=bw.size();
        st.erase(bw);

        while(!q.empty()){

            string word=q.front();
            int steps=mp[word];
            q.pop();
            if(word==ew)break;
            for(int i=0; i<sz; i++){
                char original=word[i];
                for(char ch='a'; ch<='z'; ch++){
                    word[i]=ch;
                    if(st.count(word)){
                        q.push(word);
                        st.erase(word);
                        mp[word]=steps+1;
                         }
                             }
                word[i]=original;
                   }
                           }

        if(mp.find(ew)!=mp.end()){
            vector<string>seq;
            seq.push_back(ew);
            dfs(ew,seq);
           }
           return ans;
    }
};

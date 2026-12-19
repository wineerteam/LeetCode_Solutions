class Solution {
public:
    bool isPrefixString(string s, vector<string>& w) {

        string ns="";
        for(int i=0; i<w.size(); i++){
            ns+=w[i];
            if(ns==s)return true;
            if(ns.size()>s.size())return false;
        }
        
        return false;
    }
};
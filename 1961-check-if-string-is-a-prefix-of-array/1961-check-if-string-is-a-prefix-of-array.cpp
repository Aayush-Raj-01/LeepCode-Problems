class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        int p = 0;
        int last = 0;
        for(string c : words){
            ans+= c;
            p += c.size();
            while(last != p){
                if(s[last] != ans[last]) return false;
                last++;
            }
            if(s.size() == p) return true;

        }
        if(s.size() != p) return false;
        return true;
        
    }
};
class Solution {
public:
    bool checker(string s){
        for(int i = 0 ; i < s.size()/2 ; i++){
            if(s[i] != s[s.size() - 1 - i]) return false;
        }
        return true;
    }
    void solve(string s , vector<string>& temp,vector<vector<string>>& ans,int i){
        if(i == s.size()){
            ans.push_back(temp);
            return;
        }
        for(int j = i ; j < s.size();j++){
            string sub = s.substr(i,j-i+1);
            if(!checker(sub)) continue;
            temp.push_back(sub);
            solve(s,temp,ans,j+1);
            temp.pop_back();

        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> temp;
        solve(s,temp,ans,0);
        return ans;
    }
};
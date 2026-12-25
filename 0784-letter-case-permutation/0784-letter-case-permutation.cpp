class Solution {
public:
    vector<string> ans;
    void solve(string s,int i){
        if(i == s.size()){
            ans.push_back(s);
            return;
        }
        if(isalpha(s[i])){
            solve(s,i+1);
            if(isupper(s[i])){
                s[i] = tolower(s[i]);
            }else{
                s[i] = toupper(s[i]);
            }
            solve(s,i+1);
            if(isupper(s[i])){
                s[i] = tolower(s[i]);
            }else{
                s[i] = toupper(s[i]);
            }

        }else solve(s,i+1);
    }
    vector<string> letterCasePermutation(string s) {
        solve(s,0);
        return ans;
        
    }
};
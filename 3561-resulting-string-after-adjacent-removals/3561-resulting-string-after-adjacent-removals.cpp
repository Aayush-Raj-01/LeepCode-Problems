class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        int i = 0;
        int j = 0;
            while(i < s.size()){
                
                if(!ans.empty()){
                if(ans[j-1] - 'a' == s[i] - 'a' + 1 || ans[j-1] - 'a' == s[i] - 'a' - 1 || (ans[j-1] - 'a' == 0 && s[i] - 'a' == 25) || (ans[j-1] - 'a' == 25 && s[i] - 'a' == 0)){
                    ans.pop_back();
                    j -= 1;
                }else{ans += s[i];j++;}
                }else{ans += s[i];j++;}
                i++;
            }
        return ans;
        
    }
};
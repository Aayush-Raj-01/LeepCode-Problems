class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 0 ; i < s.size() ; i++){
            if(isdigit(s[i])){
                s[i] = ((s[i-1] - '0') + (s[i] - '0')) + '0';
            }
        }
        return s;
        
    }
};
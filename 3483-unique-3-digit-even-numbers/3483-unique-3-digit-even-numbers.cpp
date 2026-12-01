class Solution {
public:
    unordered_set<int> elem;
    void solve(vector<int> &digits,vector<bool>& visited,string &temp){
        if(temp.size() == 3){
            int num = stoi(temp);
            if(num % 2 == 0 && temp[0] != '0'){
                elem.insert(num);
            }
            return;
        }
        for(int i = 0 ; i < digits.size(); i++){
            if(!visited[i]){
                visited[i] = true;
                temp += to_string(digits[i]);
                solve(digits,visited,temp);
                visited[i] = false;
                temp.pop_back();

            }
        }
    }
    int totalNumbers(vector<int>& digits) {
        vector<bool> visited(digits.size(),false);
        string temp = "";
        solve(digits,visited,temp);
        return elem.size();
        
        
    }
};
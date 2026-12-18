class Solution {
public:
    int compareVersion(string version1, string version2) {
        vector<int> version11;
        vector<int> version22;
        string temp = "";
        for (char c : version1) {
            if (c == '.') {
                version11.push_back(stoi(temp));
                temp = "";
            } else
                temp += c;
        }
        version11.push_back(stoi(temp));
        temp = "";
        for (char c : version2) {
            if (c == '.') {
                version22.push_back(stoi(temp));
                temp = "";
            } else
                temp += c;
        }
        version22.push_back(stoi(temp));
        temp = "";
        if(version11 == version22) return 0;
        int i =0,j=0;
        while(i != version11.size() && j != version22.size() ){
            if(version11[i]>version22[j]) return 1;
            else if(version11[i]<version22[j]) return -1;
            i++;j++;
        }
        while(i != version11.size()){
            if(version11[i] != 0) break;
            i++;
        }
        while(j != version22.size()){
            if(version22[j] != 0) break;
            j++;
        }
        if(i < version11.size()) return 1;
        if(j < version22.size()) return -1;
        return 0;
    }
};
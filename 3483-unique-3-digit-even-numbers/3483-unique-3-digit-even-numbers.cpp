class Solution {
public:
    // void elem(vector<int>& digits,vector<int>& elem,int temp,int i){
    //     if(temp >= 100){
    //         elem.insert(temp);
    //         return;
    //     }
    //     temp
    // }
    int totalNumbers(vector<int>& digits) {
        unordered_set<int> elem;
        for(int i = 0 ; i < digits.size() ; i++){
            for(int j = i+1 ; j < digits.size();j++){
                for(int k = j+1; k < digits.size();k++){
                    string s = "";
                s += to_string(digits[i]);
                s += to_string(digits[j]);
                s += to_string(digits[k]);

                int temp = stoi(s);
                if(temp % 2 == 0 && digits[i] != 0)
                    elem.insert(temp);

                s = "";
                s += to_string(digits[i]);
                s += to_string(digits[k]);
                s += to_string(digits[j]);

                temp = stoi(s);
                if(temp % 2 == 0 && digits[i] != 0)
                    elem.insert(temp);

                s = "";
                s += to_string(digits[k]);
                s += to_string(digits[i]);
                s += to_string(digits[j]);

                temp = stoi(s);
                if(temp % 2 == 0 && digits[k] != 0)
                    elem.insert(temp);

                s = "";
                s += to_string(digits[k]);
                s += to_string(digits[j]);
                s += to_string(digits[i]);

                temp = stoi(s);
                if(temp % 2 == 0 && digits[k] != 0)
                    elem.insert(temp);

                s = "";
                s += to_string(digits[j]);
                s += to_string(digits[k]);
                s += to_string(digits[i]);

                temp = stoi(s);
                if(temp % 2 == 0 && digits[j] != 0)
                    elem.insert(temp);

                s = "";
                s += to_string(digits[j]);
                s += to_string(digits[i]);
                s += to_string(digits[k]);

                temp = stoi(s);
                if(temp % 2 == 0 && digits[j] != 0)
                    elem.insert(temp);
                }
            }
        }
        return elem.size();
        
    }
};
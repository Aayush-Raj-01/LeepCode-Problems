class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> temp = arr;
        vector<int> ans;
        sort(temp.begin(),temp.end());

        temp.erase(unique(temp.begin(), temp.end()), temp.end());

        for(int i = 0 ; i < arr.size(); i++){
            int rank = lower_bound(temp.begin(), temp.end(), arr[i]) - temp.begin() + 1;
            ans.push_back(rank);
        }
        return ans;
        
    }
};
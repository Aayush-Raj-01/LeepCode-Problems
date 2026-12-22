class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> ss;
        for (int c : s) {
            ss[c]++;
        }
        vector<pair<char, int>> v(ss.begin(), ss.end());

        sort(v.begin(), v.end(),
             [](auto& a, auto& b) { return a.second < b.second; });

        int size = ss.size();
        int ans = 0;
        if(size > k){
            int i = 0;
            while(size != k){
                size--;
                ans += v[i].second;
                i++;
            }
            return ans;
        }
        int i = 0 ;

        if( size - k < 0) return 0;
        return size - k;
    }
};
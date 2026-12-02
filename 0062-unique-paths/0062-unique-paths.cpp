class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> st(n,1);
        for(int i = 1 ; i < m ; i++){
            for(int j = 1 ; j < n;j++){
                st[j] = st[j] + st[j-1];
            }
        }
        return st[n-1];
    }
};
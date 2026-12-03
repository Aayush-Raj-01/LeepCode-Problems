class Solution {
public:
    int maximumLengthSubstring(string s) {
        int ans = -1;
        int l = 0, r = 0;
        vector<int> st(27, 0);
        st[s[0] - 'a']++;
        bool movel = false;
        while (r != s.size() - 1) {
            while (movel) {
                st[s[l] - 'a']--;
                l++;
                ans = max(r - l + 1, ans);
                if(st[s[r] - 'a'] == 2) movel = false;
            }
            r++;
            st[s[r] - 'a']++;
            if (st[s[r] - 'a'] > 2) {
                movel = true;
            } else {
                ans = max(r - l + 1, ans);
            }
        }
        return ans;
    }
};
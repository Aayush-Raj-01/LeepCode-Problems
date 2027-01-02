class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        string nums = "";
        for (char c : s) {
            if (isdigit(c)) {
                st.insert(c - '0');
            }
        }

        if (st.size() <= 1)
            return -1;
        auto it = st.rbegin();
        it++;

        return *it;
    }
};
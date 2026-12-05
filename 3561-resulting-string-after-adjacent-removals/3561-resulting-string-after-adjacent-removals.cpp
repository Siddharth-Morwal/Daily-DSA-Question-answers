class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        stack<char> st;
        st.push(s[0]);
        string res;
        for (int i = 1; i < n; i++) {
            if (st.empty()) {
                st.push(s[i]);
                continue;
            }
            int d = abs(st.top() - s[i]);
            if (d == 1 || d == 25) {
                st.pop();
            } else {
                st.push(s[i]);
            }
        }
        while (!st.empty()) {
            res += st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
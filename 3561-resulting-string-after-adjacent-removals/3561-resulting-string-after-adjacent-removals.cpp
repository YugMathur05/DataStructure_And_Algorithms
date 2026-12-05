class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        if (s.size() == 0)
            return s;
        st.push(s[0]);
        for (int i = 1; i < s.size(); i++) {

            if ((!st.empty()) && ((abs(s[i] - st.top()) == 1) ||
                (s[i] == 'a' && st.top() == 'z') ||
                (s[i] == 'z' && st.top() == 'a'))) {
                st.pop();
            } else
                st.push(s[i]);
        }
        s = "";
        while (!st.empty()) {
            s += st.top();
            st.pop();
        }
        reverse(s.begin(), s.end());
        return s;
    }
};
class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        ans += s[0];
        for (int i = 1; i < s.size(); i++) {
            if (s[i] >= 'a' && s[i] <= 'z') {
                ans += s[i];
            } else {
                int x = int(s[i] - '0') + ans[i - 1];
                ans += char(x);
            }
        }
        return ans;
    }
};
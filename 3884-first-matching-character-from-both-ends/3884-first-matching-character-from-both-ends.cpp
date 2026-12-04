class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int idx = -1;
        int min_idx = INT_MAX;
        for (int i = 0; i < n; i++) {
            if (s[i] == s[n - i - 1]) {
                idx = i;
                min_idx = min(idx, min_idx);
            }
        }
        if(min_idx==INT_MAX)return -1;
        return min_idx;
    }
};
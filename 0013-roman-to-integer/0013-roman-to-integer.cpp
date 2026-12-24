class Solution {
public:
    int digit(char ch) {
        switch (ch) {
        case 'I':
            return 1;
        case 'V':
            return 5;
        case 'X':
            return 10;
        case 'L':
            return 50;
        case 'C':
            return 100;
        case 'D':
            return 500;
        case 'M':
            return 1000;
        default:
            return -1;
        }
    }
    int romanToInt(string s) {
        int sum = 0;
        for (int i = 0; i < s.size(); i++) {
            if (i + 1 < s.size() && digit(s[i]) < digit(s[i + 1])) {
                sum -= digit(s[i]);
            } else
                sum += digit(s[i]);
        }
        return sum;
    }
};
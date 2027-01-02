class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second_largest = -1;
        for(int i = 0 ; i < s.size() ; i++)
        {
            if(s[i]>='0' && s[i]<='9')
            {
                int digit = s[i]-'0';
                if(digit >largest)
                {
                    second_largest= largest;
                    largest= digit;
                }else if (digit>second_largest && digit<largest)
                {
                    second_largest = digit;
                }
            }
        }
        return second_largest;
    }
};
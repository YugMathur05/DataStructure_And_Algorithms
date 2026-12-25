class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int ans = 0;
        sort(s.begin(),s.end());
         sort(g.begin(),g.end());
        int i = 0 , j  = 0;
        while(i<g.size() && j<s.size())
        {
            if(s[j]>=g[i])
            {
                ans++;
                i++,j++;
            }else{
                j++;
            }
        }
        return ans;
    }
};
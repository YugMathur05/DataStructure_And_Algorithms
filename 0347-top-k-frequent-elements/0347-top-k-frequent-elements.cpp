class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int i = 0 ; i < nums.size() ; i++ )
        {
            mp[nums[i]]++;
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
        for(auto x : mp)
        {
            q.push({x.second,x.first});
            if(q.size()>k)q.pop();
        }

        vector<int>ans;
        while(!q.empty())
        {
            int x = q.top().second;
            q.pop();
            ans.push_back(x);

        }
        return ans;
    }
};
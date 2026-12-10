class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<int>ans;
        priority_queue<pair<int,int>>q;

        q.push({abs(arr[0]-x),arr[0]});

        for(int i = 1 ; i<arr.size() ; i++)
        {
            int diff = abs(arr[i]-x);
            q.push({diff,arr[i]});
            if(q.size()>k)q.pop();
        }

        while(!q.empty())
        {
            ans.push_back(q.top().second);
            q.pop();
        }

        sort(ans.begin(),ans.end());
        return ans;
    }
};
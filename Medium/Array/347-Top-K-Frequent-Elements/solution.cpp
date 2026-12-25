class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        int i = 0;
        vector<int> ans;
        for(int num : nums) mp[num]++;
        priority_queue<pair<int, int>> pq;

        for(auto p : mp) pq.push({p.second, p.first});
        while(k > 0){
            ans.push_back(pq.top().second);
            pq.pop();
            k--;
        }

        return ans;

    }
};
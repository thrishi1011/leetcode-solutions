class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> mp;
        int n = nums.size();
        int i;

        for(i = 0; i < n; i++){
            mp[nums[i]]++;

            if(mp[nums[i]] > n/2) break;
        }

        return nums[i];
    }
};
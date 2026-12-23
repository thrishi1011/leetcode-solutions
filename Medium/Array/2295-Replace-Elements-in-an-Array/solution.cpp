class Solution {
public:

    int FindIdx(unordered_map<int, int>& mp, int k){
        if(mp.find(k) != mp.end()){
            return mp[k];
        }
        return -1;
    }

    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {

        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(int i = 0; i < op.size(); i++){

            int idx = FindIdx(mp, op[i][0]);

            if(idx != -1){
                nums[idx] = op[i][1];

                mp[op[i][1]] = idx;
            }
        }

        return nums;
    }
};
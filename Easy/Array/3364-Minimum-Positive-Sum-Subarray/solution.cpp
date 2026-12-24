class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();
        int best = INT_MAX;

        for(int i = l; i <= r; i++){
            for(int j = 0; j + i <= n; j++){
                int sum = 0;
                for(int k = j; k < j + i; k++){
                    sum += nums[k];
                }
                if(sum > 0 && sum < best) best = sum;
            }
        }

        return best == INT_MAX ? -1 : best;
    }
};
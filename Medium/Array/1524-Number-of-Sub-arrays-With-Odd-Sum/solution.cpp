class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int MOD = 1e9 + 7;
        long long odd_count = 0, even_count = 1;
        long long current_sum = 0, total_odd_subarrays = 0;
        for (int x : arr) {
            current_sum += x;
            if (current_sum % 2 != 0) {
                total_odd_subarrays = (total_odd_subarrays + even_count) % MOD;
                odd_count++;
            } else {
                total_odd_subarrays = (total_odd_subarrays + odd_count) % MOD;
                even_count++;
            }
        }
        return total_odd_subarrays;
    }
};
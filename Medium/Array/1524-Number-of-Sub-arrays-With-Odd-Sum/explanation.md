# Number of Sub-arrays With Odd Sum

**Difficulty:** Medium | **Language:** C++

### Approach Summary
The problem is solved using a dynamic programming approach based on prefix sums and the parity (even/odd nature) of those sums. Instead of calculating every possible subarray sum, we track how many prefix sums encountered so far have been even and how many have been odd. A subarray sum ending at a specific index is odd if the difference between the current prefix sum and a previous prefix sum is odd—which happens if we subtract an even prefix sum from an odd prefix sum, or vice versa. By maintaining counts of even and odd prefix sums seen so far, we can calculate the number of valid subarrays ending at the current position in constant time.

### Step-by-step Explanation

1.  **Understand the Parity Rule**: The sum of a subarray from index `i` to `j` is calculated as `prefixSum[j] - prefixSum[i-1]`. For this result to be odd, the two prefix sums must have different parities: one must be even and the other must be odd.
2.  **Initialize Tracking Variables**: We use `odd_count` and `even_count` to keep track of how many prefix sums we have encountered so far that resulted in an odd or even total. We initialize `even_count = 1` because a prefix sum of 0 (before processing any elements) is technically even.
3.  **Iterate Through the Array**: As we loop through each number in the array, we maintain a `current_sum`. 
4.  **Update Parity Counts**:
    *   If the `current_sum` is **odd**, any previous **even** prefix sum subtracted from it will yield an odd subarray sum. Therefore, we add the current `even_count` to our `total_odd_subarrays` and increment the `odd_count` to include the current prefix sum.
    *   If the `current_sum` is **even**, any previous **odd** prefix sum subtracted from it will yield an odd subarray sum. Therefore, we add the current `odd_count` to our `total_odd_subarrays` and increment the `even_count`.
5.  **Modulo Arithmetic**: Since the total number of subarrays can be extremely large, we apply the modulo `10^9 + 7` at each addition to keep the numbers within integer limits and satisfy the problem requirements.
6.  **Return**: Once the loop finishes, `total_odd_subarrays` holds the final count of all subarrays that result in an odd sum.

### Complexity Analysis

*   **Time Complexity**: O(N), where N is the length of the array. We iterate through the input array exactly once, performing constant-time arithmetic operations at each step.
*   **Space Complexity**: O(1). We only store a few variables (`odd_count`, `even_count`, `current_sum`, `total_odd_subarrays`) regardless of the size of the input array.

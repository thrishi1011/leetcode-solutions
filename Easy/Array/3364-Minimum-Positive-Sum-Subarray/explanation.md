# Minimum Positive Sum Subarray 

**Difficulty:** Easy | **Language:** C++

# Solution: Minimum Positive Sum Subarray

### Approach
The algorithm uses a "brute-force" approach to evaluate every possible subarray that satisfies the length constraints. By iterating through all possible subarray lengths (from `l` to `r`) and then sliding a window of that size across the array, we calculate the sum of every valid subarray. We keep track of the smallest sum encountered that is strictly greater than zero and return it after checking all possibilities. Given the small constraints of the problem (where the array size is at most 100), this approach is efficient enough to complete well within the time limits.

### Step-by-Step Explanation

1.  **Initialization**: We start by setting a variable `best` to `INT_MAX` (a very large number). This acts as a placeholder to help us track the smallest positive sum we find. If we finish checking all subarrays and `best` is still `INT_MAX`, we know no valid subarray was found.
2.  **Iterating by Length**: We use an outer loop to fix the size of the subarray we are currently checking. This loop runs from `l` to `r`, ensuring we only consider subarrays within the allowed length range.
3.  **Sliding the Window**: For every length chosen in the outer loop, the second loop iterates through all possible starting positions `j` in the array. We ensure the subarray stays within the array boundaries by checking `j + i <= n`.
4.  **Calculating Sums**: The third, innermost loop adds up the elements of the current subarray starting at `j` with length `i`. 
5.  **Updating the Minimum**: Once we calculate the sum of the current subarray, we check two conditions:
    *   Is the sum greater than 0? (The problem requires a positive sum).
    *   Is the sum smaller than our current `best`? 
    If both are true, we update `best` to this new, smaller sum.
6.  **Final Result**: After all loops finish, we check if `best` was ever updated. If it remained `INT_MAX`, we return `-1`. Otherwise, we return the `best` sum found.

### Complexity Analysis

*   **Time Complexity**: $O(n^2 \cdot r)$, where $n$ is the number of elements in `nums`. The outer loop runs $O(r-l)$ times, the middle loop runs $O(n)$ times, and the innermost summation loop runs up to $O(r)$ times. Since $r \le n$, the overall complexity effectively simplifies to $O(n^3)$. Given that $n$ is at most 100, $100^3$ operations ($1,000,000$) is well within the typical limit of 100 million operations per second for C++.
*   **Space Complexity**: $O(1)$. We only use a few integer variables (`n`, `best`, `i`, `j`, `k`, `sum`) regardless of the size of the input array, making the space usage constant.

# Product of Array Except Self

**Difficulty:** Medium | **Language:** C++

# Product of Array Except Self

### Summary
The approach to this problem relies on the observation that the product of all elements except `nums[i]` is simply the product of all elements to the left of `i` multiplied by the product of all elements to the right of `i`. To achieve $O(n)$ time complexity without using division, we perform two passes over the array. In the first pass, we calculate the cumulative prefix products and store them in the result array. In the second pass, we multiply those prefix products by the cumulative suffix products calculated on the fly, effectively computing the total product excluding the current element.

### Step-by-step Explanation

1.  **Initialize the Result Array:** We create an array `ans` of the same size as `nums`, filled with `1`s. This will act as our container for the final products. We also track two variables, `l` (left running product) and `r` (right running product), both initialized to `1`.
2.  **Left-to-Right Pass (Prefixes):** We iterate through the array from the beginning to the end. For each index `i`, we store the current value of `l` in `ans[i]`. This `l` represents the product of everything to the left of `i`. After storing it, we update `l` by multiplying it with the current element `nums[i]` so it is ready for the next iteration. 
    *   *Example:* If the input is `[1, 2, 3, 4]`, after this loop, `ans` will contain `[1, 1, 2, 6]`.
3.  **Right-to-Left Pass (Suffixes):** We iterate through the array backwards, from the last index to the first. For each index `i`, we multiply the existing value in `ans[i]` by the current value of `r`. Since `ans[i]` already holds the product of all elements to the left, multiplying it by `r` (the product of all elements to the right) gives us the product of everything except `nums[i]`. Finally, we update `r` by multiplying it with `nums[i]` to keep the running suffix product accurate for the next index.
    *   *Example:* In the backward pass, `r` accumulates the products `4, 12, 24`. Multiplying these with our prefix products results in the final output: `[24, 12, 8, 6]`.

### Complexity Analysis

*   **Time Complexity: $O(n)$**
    We perform two linear passes over the input array of size $n$. Since each pass involves only constant-time arithmetic operations per element, the overall time complexity is linear.
*   **Space Complexity: $O(1)$**
    While we use a result array to store our output, the problem constraints state that the output array does not count toward extra space. Aside from the result array, we only use two integer variables (`l` and `r`), making the auxiliary space usage constant.

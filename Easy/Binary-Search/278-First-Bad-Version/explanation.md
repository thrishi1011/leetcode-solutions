# First Bad Version

**Difficulty:** Easy | **Language:** C++

# First Bad Version: Solution Explanation

### Approach Summary
The problem asks us to find the first occurrence of a "bad" version in a sorted sequence where all versions after the first bad one are also bad. Since the versions are sorted (a sequence of `false` followed by a sequence of `true`), we can treat this as a search problem on a sorted range. The most efficient way to solve this is using **Binary Search**, which allows us to repeatedly halve the search space, resulting in logarithmic time complexity and minimizing the number of expensive `isBadVersion` API calls.

### Step-by-Step Explanation

1.  **Setting the Boundaries**: We define two pointers, `left` at the start (1) and `right` at the end (`n`). These pointers represent the current range of versions we are investigating.
2.  **Binary Search Loop**: We continue the search as long as `left < right`. If the pointers meet, we have narrowed our search down to a single version, which must be the first bad one.
3.  **Calculating the Midpoint**: Inside the loop, we calculate the middle point `mid`. We use `left + (right - left) / 2` instead of `(left + right) / 2` to prevent potential integer overflow, which can occur if `left + right` exceeds the maximum capacity of a 32-bit integer.
4.  **Testing the Midpoint**: We call the API `isBadVersion(mid)`:
    *   **If it returns `true`**: The current version is bad. However, because it might not be the *first* bad version, we keep `mid` as a candidate by setting `right = mid`. We don't use `mid - 1` because we cannot rule out the possibility that `mid` itself is the first bad one.
    *   **If it returns `false`**: Everything up to and including `mid` is working correctly. Therefore, the first bad version must be strictly greater than `mid`. We move the `left` pointer to `mid + 1`.
5.  **Termination**: When the loop finishes, `left` and `right` will converge on the index of the first bad version. We return `left` as our answer.

### Complexity Analysis

*   **Time Complexity**: **O(log n)**
    Because we use binary search, we divide the search space by half in every iteration. This logarithmic scaling is highly efficient even for very large values of `n`.
*   **Space Complexity**: **O(1)**
    We only use a fixed amount of extra space for the `left`, `right`, and `mid` variables, regardless of the size of the input.

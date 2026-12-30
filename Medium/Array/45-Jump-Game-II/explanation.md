# Jump Game II

**Difficulty:** Medium | **Language:** C++

# Jump Game II: Solution Explanation

### Approach Summary
The problem is solved using a **Greedy Algorithm** approach. Instead of trying every possible jump path, we make the locally optimal choice at each step: keep track of the farthest point we can reach given our current set of jumps. We divide the array into "ranges" representing one jump. We expand our reach as we iterate through the array, and only when we reach the boundary of our current jump range do we commit to another jump, updating our range to the farthest point we discovered while traversing the previous one.

### Step-by-Step Explanation

1.  **Initialization**: We maintain three variables:
    *   `jumps`: Counts how many jumps we have taken.
    *   `current_end`: The boundary of the range we can currently reach with our existing `jumps`.
    *   `farthest`: The furthest index we can possibly reach from any position visited so far.

2.  **Iterating through the path**: We loop through the array up to `nums.size() - 1`. We stop before the last index because once we reach or pass the last index, we don't need to make any more jumps.

3.  **Updating reach**: At every index `i`, we calculate how far we could jump from there (`i + nums[i]`) and update `farthest` if this value is greater than our current maximum. This effectively "pre-calculates" the best possible next step.

4.  **Triggering a jump**: We check if our loop index `i` has reached the `current_end`. This condition signifies that we have exhausted all possibilities for the current jump. 
    *   We increment `jumps` because we are forced to take another jump to move further.
    *   We set `current_end` to `farthest`, which represents the maximum distance we could have achieved by taking that extra jump.

5.  **Termination**: Once the loop finishes, `jumps` holds the minimum number of steps required to reach the last index.

### Complexity

*   **Time Complexity**: **O(n)**, where *n* is the number of elements in the array. We perform a single pass through the array, performing constant-time operations for each element.
*   **Space Complexity**: **O(1)**. We only use a few integer variables (`jumps`, `current_end`, `farthest`) regardless of the input size, meaning the space usage remains constant.

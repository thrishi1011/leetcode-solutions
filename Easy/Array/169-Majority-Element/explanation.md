# Majority Element

**Difficulty:** Easy | **Language:** C++

# Majority Element Solution

### Approach
The approach uses a hash map (`unordered_map`) to keep track of the frequency of each number as we iterate through the array. Since the problem guarantees that a majority element exists (appearing more than `n/2` times), we count the occurrences of each number encountered. As soon as a number's count exceeds half the length of the input array, we identify it as the majority element and return it.

### Step-by-step Explanation

1.  **Initialize a Frequency Map**: We create an `unordered_map` called `mp`. In this map, the "key" will be the number from the array, and the "value" will be the count of how many times we have seen that number so far.
2.  **Iterate Through the Array**: We loop through each element in the input vector `nums`.
3.  **Count Occurrences**: For every element we visit, we increment its corresponding value in the hash map. This effectively builds a running tally of each number's frequency.
4.  **Check for Majority**: Immediately after incrementing the count for the current number, we check if that count is greater than `n / 2` (where `n` is the size of the array).
5.  **Early Exit**: Because the problem guarantees that a majority element exists, we know for certain that at least one number will eventually hit this condition. Once a number crosses the threshold, we stop iterating and return that number as our result.

### Complexity Analysis

*   **Time Complexity**: $O(n)$, where $n$ is the number of elements in the array. We traverse the array at most once, and hash map operations (insertion and lookup) have an average time complexity of $O(1)$.
*   **Space Complexity**: $O(n)$ in the worst case. This occurs because the hash map might store up to $n$ distinct elements if the majority element is not found early or if the distribution is spread out. 

*Note: While this solution satisfies the base requirements, the follow-up challenge to solve this in $O(1)$ space can be achieved using the Boyer-Moore Voting Algorithm, which tracks a candidate element and a counter rather than storing all frequencies.*

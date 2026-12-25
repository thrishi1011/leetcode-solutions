# Top K Frequent Elements

**Difficulty:** Medium | **Language:** C++

# Top K Frequent Elements - Solution Explanation

### Approach Summary
The approach uses a frequency map (hash map) to count the occurrences of each number in the input array. Once we have the frequencies, we utilize a max-priority queue (max-heap) to store these counts alongside their corresponding numbers. By pushing all unique elements into the priority queue, the heap automatically orders them by frequency in descending order. Finally, we extract the top `k` elements from the heap to get our result.

### Step-by-Step Explanation

1.  **Count Frequencies:** First, we iterate through the input vector `nums` and use an `unordered_map` to track how many times each number appears. The number itself acts as the key, and its count acts as the value.
2.  **Organize by Frequency:** We then iterate through the frequency map and push pairs into a `priority_queue`. In C++, a standard `priority_queue` acts as a max-heap. By pushing a `pair<int, int>` where the first element is the frequency (the count), the heap ensures that the number with the highest frequency is always at the top.
3.  **Extract Top K:** We perform a loop `k` times. In each iteration, we look at the top element of the heap (which represents the most frequent remaining element), add the number (the second part of the pair) to our `ans` vector, and then remove that element from the heap using `pop()`.
4.  **Result:** After the loop completes, the `ans` vector contains the `k` most frequent elements, which we return as the final result.

### Complexity Analysis

*   **Time Complexity: O(N + M log M)**
    *   Iterating through `nums` to build the map takes **O(N)**, where N is the number of elements in the array.
    *   Pushing the unique elements into the priority queue takes **O(M log M)**, where M is the number of unique elements. In the worst case, M could be equal to N, but the overall performance remains significantly better than sorting the entire input array if the number of unique elements is small.
*   **Space Complexity: O(N)**
    *   In the worst case, every element in the input array is unique, meaning the `unordered_map` and the `priority_queue` will store up to `N` elements, resulting in linear space complexity.

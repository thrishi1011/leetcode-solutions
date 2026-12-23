# Replace Elements in an Array

**Difficulty:** Medium | **Language:** C++

# Replace Elements in an Array: Solution Explanation

### Approach Summary
The problem requires us to repeatedly locate a specific value in an array and replace it with a new value. Since searching for an element in an array takes linear time, doing this for every operation would result in an inefficient $O(n \times m)$ complexity. To optimize this, we use a hash map (`unordered_map`) to store a mapping of each number to its current index in the array. This allows us to perform lookups in constant time, meaning we can find and update the array elements almost instantaneously, resulting in a significantly faster linear-time solution.

### Step-by-Step Explanation

1.  **Mapping Positions:** We first iterate through the entire `nums` array once. We create an `unordered_map` where the key is the number itself and the value is its index in the array. This creates a "lookup table" that lets us instantly know where any number is located at any given moment.
2.  **Processing Operations:** We loop through each operation in the `operations` list. Each operation contains two numbers: the value to be replaced (`oldVal`) and the new value (`newVal`).
3.  **Instant Lookup:** For each operation, we use our hash map to find the index of `oldVal`. Because we used a hash map, this search takes $O(1)$ time rather than scanning the whole array.
4.  **Updating the Array and Map:** 
    *   We update the original `nums` array at the found index with the `newVal`.
    *   Crucially, we must also update the hash map. Since `oldVal` is no longer in the array, we remove it (or simply ignore it) and add a new entry: the `newVal` now maps to that same index.
5.  **Return:** Once all operations have been processed, the `nums` array has been updated in place, and we return it as the final result.

### Complexity Analysis

*   **Time Complexity:** $O(n + m)$, where $n$ is the number of elements in `nums` and $m$ is the number of operations. We spend $O(n)$ time building the initial map, and each of the $m$ operations involves constant-time $O(1)$ lookups and updates.
*   **Space Complexity:** $O(n)$. We use an `unordered_map` to store the positions of all $n$ elements in the array. In the worst case, the map stores $n$ key-value pairs.

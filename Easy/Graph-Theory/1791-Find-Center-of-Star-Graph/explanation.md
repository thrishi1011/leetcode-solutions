# Find Center of Star Graph

**Difficulty:** Easy | **Language:** C++

# Solution: Find Center of Star Graph

### Approach Summary
In a star graph, the center node is the unique node that is connected to every other node in the graph. This means the center node must be present in every single edge provided in the input list. To identify the center, we only need to look at the first two edges of the graph. Since the center node is shared by all edges, it must be the common value found between the first edge and the second edge. By comparing these two, we can determine the center in constant time without needing to iterate through the entire list of edges.

### Step-by-Step Explanation

1.  **Extract the first two edges:** We grab the first edge (`edges[0]`) and the second edge (`edges[1]`) from the input list. 
2.  **Identify commonality:** Because every edge in a star graph must connect to the center, the center node is guaranteed to be one of the two values in the first edge. We check each value from the first edge to see if it exists in the second edge.
3.  **Compare values:** 
    *   We take the first value from the first edge and check if it matches either the first or the second value of the second edge.
    *   If a match is found, that specific value must be the center.
    *   If the first value doesn't match, we check the second value from the first edge against the second edge. Since it is a valid star graph, a match is guaranteed to be found within these two steps.
4.  **Return the result:** Once the common node is identified, we return it as the center.

### Complexity Analysis

*   **Time Complexity:** **O(1)**. Although we are looking at edges, we only ever compare the first two edges regardless of how many thousands of nodes are in the graph. The number of operations remains constant.
*   **Space Complexity:** **O(1)**. We only use a few variables to store the two edges for comparison; we do not allocate any additional data structures that scale with the size of the input.

# Minimum Lights to Illuminate a Road

**Difficulty:** Medium | **Language:** C++

# Minimum Lights to Illuminate a Road

### Approach Summary
This solution uses a **Difference Array** technique to efficiently manage and track the coverage of road segments. Instead of iterating through the entire range covered by each bulb (which would be slow for large inputs), the algorithm marks the start and end boundaries of illumination in an auxiliary array. By calculating the prefix sum of these boundaries, we can determine if any specific position is currently unlit. When an unlit position is encountered, we greedily place an additional bulb at the optimal location—specifically one position ahead to maximize future coverage—and update the difference array to reflect this new illumination.

### Step-by-step Explanation

1.  **Preprocessing Existing Coverage:** We create a `power` array (a difference array) of size $n+1$. For every existing bulb at position $i$ with strength $v$, we calculate its effective range $[L, R]$, where $L = \max(0, i-v)$ and $R = \min(n-1, i+v)$. We increment `power[L]` and decrement `power[R+1]`. This allows us to track illumination status across the entire road in linear time.
2.  **Iterating and Identifying Gaps:** We traverse the road position by position. As we move, we maintain a `cover` variable, which is the prefix sum of our `power` array. If `cover` is 0 at any index $i$, it means the current position is dark.
3.  **Greedy Bulb Placement:** When we find a dark spot at position $i$, we must place a new bulb. The most effective place to put it is at $i+1$. By placing it at $i+1$, we cover the current dark spot $i$, the bulb location $i+1$, and the next position $i+2$ (if it exists). 
4.  **Updating the State:** After "installing" the bulb at $i+1$, we manually update the `power` array boundaries for this new bulb and increment our `cover` variable. This ensures that the loop "sees" the new illumination immediately for subsequent positions, allowing us to continue the scan until the end of the road.
5.  **Result:** Every time we are forced to place a bulb, we increment a counter. The final count represents the minimum number of additional bulbs required to ensure every position is illuminated.

### Complexity Analysis

*   **Time Complexity:** $O(n)$, where $n$ is the length of the road. We iterate through the array a constant number of times: once to process existing bulbs and once to fill in gaps. Each operation inside the loops is $O(1)$.
*   **Space Complexity:** $O(n)$ because we use an auxiliary `power` array of size $n+1$ to store the illumination status and difference values.

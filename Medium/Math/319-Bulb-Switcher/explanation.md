# Bulb Switcher

**Difficulty:** Medium | **Language:** C++

# Bulb Switcher Solution

### Summary
The problem asks us to determine how many bulbs remain on after $n$ rounds of toggling. By observing the pattern of toggles, we can determine that a specific bulb at position $k$ is toggled once for every factor it has. A bulb will end up "on" only if it has been toggled an odd number of times, which occurs if and only if the number $k$ has an odd number of divisors. Mathematically, a number has an odd number of divisors if and only if it is a perfect square. Therefore, the number of bulbs remaining on is equal to the count of perfect squares less than or equal to $n$, which is simply the integer square root of $n$.

### Step-by-step Explanation

1.  **Analyze the Toggle Pattern:** Consider a single bulb at position $k$. It is toggled in round $i$ if $i$ is a factor of $k$. For example, the 6th bulb is toggled in rounds 1, 2, 3, and 6. Because it is toggled 4 times (an even number), it returns to its original "off" state.
2.  **Identify the Rule for "On" Bulbs:** A bulb stays "on" if it is toggled an odd number of times. Most numbers have factors that come in pairs (e.g., for 12: 1&12, 2&6, 3&4). However, perfect squares have one factor that pairs with itself (e.g., for 9: 1&9, and 3&3). Because the square root is only counted once, perfect squares have an odd number of total factors.
3.  **Simplify the Logic:** Since every perfect square bulb (1, 4, 9, 16, ...) will remain "on" and every non-perfect square bulb will be toggled an even number of times and end up "off," the problem reduces to counting how many perfect squares exist between 1 and $n$.
4.  **Calculate the Result:** The number of perfect squares up to $n$ is exactly the value of $\lfloor\sqrt{n}\rfloor$. By taking the square root of $n$ and casting it to an integer, we get the total count of bulbs that remain on.

### Complexity Analysis

*   **Time Complexity:** $O(1)$ (or $O(\log n)$ depending on the implementation of the `sqrt` function). Since calculating the square root of a number is a constant-time operation for fixed-width integers in most hardware, this approach is extremely efficient.
*   **Space Complexity:** $O(1)$. We do not use any additional data structures or arrays that grow with the input size $n$; we only use a single variable to return the calculation.

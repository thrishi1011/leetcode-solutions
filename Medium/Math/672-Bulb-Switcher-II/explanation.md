# Bulb Switcher II

**Difficulty:** Medium | **Language:** C++

# Bulb Switcher II Explanation

### Approach Summary
The problem asks for the number of unique configurations possible after a specific number of button presses. While the number of bulbs ($n$) and presses ($p$) can be quite large, the state of the bulbs is determined by the parity (odd/even) and the modulo 3 pattern of their positions. Because the button operations repeat their effects and cancel each other out (e.g., pressing the same button twice is equivalent to not pressing it at all), the number of distinct patterns converges very quickly. Instead of simulating every combination, we observe that after a small number of presses, no new unique patterns can be generated, allowing us to solve the problem using a pattern-based lookup approach.

### Step-by-step Explanation

1.  **The Base Case (No moves or no bulbs):** If there are no bulbs ($n=0$) or we are allowed zero presses ($p=0$), the bulbs remain in their initial state. There is only 1 possible configuration: all bulbs ON.
2.  **Small $n$ constraints:**
    *   **If $n=1$:** There is only one bulb. You can either leave it ON (by not pressing or pressing a button that doesn't affect it) or turn it OFF. Thus, with at least one press, there are 2 possible states.
    *   **If $n=2$:** There are two bulbs. With 1 press, there are 3 possible outcomes. If you have 2 or more presses, the variety of patterns reaches a limit of 4.
3.  **Large $n$ constraints:**
    *   Once $n \ge 3$, the patterns created by the four buttons become distinct enough that adding more bulbs does not create new, unique combinations of ON/OFF states.
    *   **If $p=1$:** There are 4 buttons, and each produces a unique state, resulting in 4 possible configurations.
    *   **If $p=2$:** The number of unique states grows to 7. 
    *   **If $p \ge 3$:** Any further presses do not create new states; the total number of unique configurations plateaus at 8.

Essentially, the logic leverages the fact that the state space is highly constrained. Once you have enough buttons to create the fundamental combinations, additional presses simply toggle between existing reachable states.

### Complexity Analysis

*   **Time Complexity:** $O(1)$. The solution performs a constant number of conditional checks regardless of the input values $n$ and $p$.
*   **Space Complexity:** $O(1)$. No additional data structures are created; the algorithm uses a fixed amount of memory to return the result.

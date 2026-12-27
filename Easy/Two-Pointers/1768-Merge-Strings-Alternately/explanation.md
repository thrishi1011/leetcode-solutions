# Merge Strings Alternately

**Difficulty:** Easy | **Language:** C++

# Merge Strings Alternately - Solution Explanation

### Approach
The problem is solved using a two-pointer approach that iterates through both strings simultaneously. We maintain two index variables, `i` and `j`, representing our current position in `word1` and `word2` respectively. By using a single `while` loop that continues as long as there are characters left in either string, we can pick characters from `word1` and `word2` in alternating order, appending them to a result string until all characters from both inputs have been processed.

### Step-by-step Explanation

1.  **Initialization**: We start by creating an empty string `ans` to store our merged result, and two integer pointers, `i` and `j`, both initialized to zero, to track our progress through `word1` and `word2`.
2.  **The Loop Condition**: We use a `while` loop that runs as long as either `i` is less than the length of `word1` OR `j` is less than the length of `word2`. This ensures we don't stop until every character from both strings has been added to `ans`.
3.  **Alternating Selection**: Inside the loop, we perform two independent checks:
    *   **Check `word1`**: If `i` is still within the bounds of `word1`, we append the character at `word1[i]` to our result and increment `i` to move to the next character.
    *   **Check `word2`**: Similarly, if `j` is still within the bounds of `word2`, we append `word2[j]` to our result and increment `j`.
4.  **Handling Uneven Lengths**: Because of the individual `if` statements inside the loop, the algorithm naturally handles strings of different lengths. Once one string is exhausted, its corresponding `if` condition will always be false, and the loop will simply continue appending the remaining characters from the longer string until finished.
5.  **Completion**: Once the loop condition is no longer met, it means all characters have been merged, and we return the resulting string `ans`.

### Complexity Analysis

*   **Time Complexity**: $O(N + M)$, where $N$ is the length of `word1` and $M$ is the length of `word2`. We visit each character in both strings exactly once to construct the result.
*   **Space Complexity**: $O(N + M)$ to store the merged result string. Aside from the space required for the output, we only use a constant amount of extra space for the pointer variables.

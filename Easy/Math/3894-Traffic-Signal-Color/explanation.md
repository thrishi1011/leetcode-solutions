# Traffic Signal Color

**Difficulty:** Easy | **Language:** C++

# Traffic Signal Color Solution

### Approach
The solution uses a series of conditional checks to categorize the `timer` value based on the provided rules. By initializing a result string to "Invalid" as the default state, the code efficiently updates this string only if the timer matches one of the valid traffic signal criteria. The logic uses an `if-else if` structure to ensure that specific conditions (like 0 or 30) are checked first before evaluating the broader range for the "Red" state.

### Step-by-step Explanation
1. **Default Initialization**: We start by assuming the signal state is "Invalid". This simplifies the logic, as we only need to update this variable if the input happens to fall into one of the valid categories.
2. **Checking Specific Signals**: The code first checks if the timer is exactly 0 or 30. If either is true, it updates the result string to "Green" or "Orange", respectively. 
3. **Checking the Range**: If the timer does not match the exact values, we use an `else if` to check if the timer falls within the range of 31 to 90 (inclusive). If it does, we update the result string to "Red". 
4. **Returning the Result**: After all checks are complete, the function returns the string. Because we initialized the variable to "Invalid", any timer value that does not satisfy the specified conditions remains "Invalid" by default, fulfilling the requirement.

### Complexity Analysis

*   **Time Complexity**: **O(1)**. The algorithm performs a constant number of comparisons regardless of how large the input `timer` is. It does not contain loops or recursive calls that scale with the input.
*   **Space Complexity**: **O(1)**. We only use a single string variable to store the result, requiring a constant amount of memory regardless of the input size.

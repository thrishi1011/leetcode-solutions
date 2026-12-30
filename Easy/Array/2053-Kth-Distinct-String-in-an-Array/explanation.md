# Kth Distinct String in an Array

**Difficulty:** Easy | **Language:** C++

# Kth Distinct String in an Array - Solution Explanation

### Approach
The problem requires us to track how many times each string appears in an array and then identify the $k^{th}$ string that appears exactly once, while maintaining the original relative order. To achieve this efficiently, we use a two-pass strategy with a Hash Map (specifically `unordered_map` in C++). In the first pass, we count the frequency of every string in the array. In the second pass, we iterate through the original array again, checking our frequency map; every time we encounter a string with a count of 1, we decrement our $k$ counter. When $k$ reaches zero, we have found our target string.

### Step-by-step Explanation

1.  **Counting Frequencies:** We first need to know which strings are truly "distinct." We initialize an `unordered_map` to store each unique string as a key and its appearance count as a value. We loop through the entire array once, incrementing the count for every string we encounter. By the end of this loop, the map tells us exactly how many times every string appears in the input.
    
2.  **Identifying the $k^{th}$ Distinct String:** After building the frequency map, we know which strings have a count of exactly 1. Because the problem asks for the $k^{th}$ distinct string *in the order they appear*, we iterate through the original array `arr` a second time. 

3.  **The Countdown:** As we traverse the array the second time, we check the map for the current string. If its frequency is 1, it is a "distinct" string. We decrement $k$ because we have just found one of our target strings. If $k$ hits 0, we immediately return the current string, as it is the $k^{th}$ distinct one.

4.  **Handling Exceptions:** If we finish the loop through the array and $k$ is still greater than 0, it means there were fewer than $k$ distinct strings. In this case, we return an empty string `""` as specified by the problem requirements.

### Complexity Analysis

*   **Time Complexity:** $O(N \cdot L)$, where $N$ is the number of strings in the array and $L$ is the maximum length of a string. We traverse the array twice, and each map lookup/insertion takes $O(L)$ time because we have to hash the string.
*   **Space Complexity:** $O(N \cdot L)$, as in the worst case (where all strings are distinct), we store every string from the input array into our `unordered_map`.

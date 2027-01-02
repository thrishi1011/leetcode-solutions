# Second Largest Digit in a String

**Difficulty:** Easy | **Language:** Python3

# Solution: Second Largest Digit in a String

### Approach Summary
The objective is to identify all unique numerical digits present in the input string, sort them in descending order, and extract the second element. The algorithm achieves this by iterating through the string once to collect unique digits into a list, sorting that list to arrange the numbers from smallest to largest, and finally returning the second-to-last element if the list contains at least two distinct digits.

### Step-by-Step Explanation
1.  **Collection of Unique Digits:** We initialize an empty list called `vec`. We iterate through every character in the string `s`. During this pass, we check two conditions: is the character a digit (between '0' and '9')? And is that digit not already present in our `vec`? If both are true, we convert the character to an integer and add it to the list. By ensuring each digit is only added once, we simplify the process of finding the "second largest" value.
2.  **Sorting:** Once we have collected all unique digits, we sort the list in ascending order using `.sort()`. After sorting, the digits are arranged from the smallest to the largest. We then reverse the list using `.reverse()` so that the largest digits appear at the beginning (index 0, index 1, etc.).
3.  **Result Retrieval:** Finally, we check if our list contains enough elements to have a "second largest" digit. If the length of `vec` is greater than 1, we return the element at index 1 (the second largest). If the list is empty or contains only one digit, it is impossible to satisfy the condition, so we return -1.

### Complexity Analysis

*   **Time Complexity:** $O(N + K \log K)$, where $N$ is the length of the string and $K$ is the number of unique digits (at most 10). The single pass through the string takes $O(N)$, and sorting the small, fixed-size list of digits takes constant time $O(1)$ since $K$ is capped at 10.
*   **Space Complexity:** $O(1)$. While we use a list to store the digits, the size of this list is strictly limited by the number of unique digits (0-9), which is at most 10 regardless of the input string's length. This is considered constant space.

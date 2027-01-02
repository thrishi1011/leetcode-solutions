# Second Largest Digit in a String

**Difficulty:** Easy | **Language:** C++

# Solution: Second Largest Digit in a String

### Summary of Approach
The strategy for solving this problem is to extract all unique numerical digits present in the string and identify the second-highest value among them. We iterate through the input string, filter out the characters that are digits, and store only the unique numbers in a list. Once all unique digits are collected, we sort them in descending order; if the collection contains at least two numbers, the element at the second index represents our answer. If we have fewer than two digits, it is impossible to have a "second largest," so we return -1.

### Step-by-Step Explanation

1.  **Collection of Unique Digits:** We initialize an empty list (vector) to store the digits found in the string. As we loop through each character of the string, we check if it is a digit (between '0' and '9'). To ensure we only store unique values, we use a helper function, `ispresent`, which verifies if the digit has already been added to our list. If it's a new digit, we convert the character to its integer equivalent (by subtracting the character '0') and add it to our list.
2.  **Sorting and Ordering:** After processing the entire string, we have a list of all unique digits present. We sort this list in ascending order and then reverse it so that the largest digits appear at the beginning of the list.
3.  **Determining the Result:** Finally, we check the size of our list. If the list has fewer than two elements (meaning there was either only one type of digit or no digits at all), we cannot determine a second largest, so we return -1. Otherwise, we simply return the digit at the second position (index 1), which is the second-largest value.

### Complexity Analysis

*   **Time Complexity: O(N * D)**
    *   `N` is the length of the string and `D` is the number of unique digits (which is constant at 10). For each character in the string, we perform a linear search in the `ispresent` function. Since there are at most 10 digits, this is effectively linear time, $O(N)$. The sorting step is constant time, $O(D \log D)$, as the list of digits is capped at 10.
*   **Space Complexity: O(1)**
    *   The space used by our vector is constrained by the number of possible digits (0-9). Because the size of the vector can never exceed 10 regardless of the input string length, we consider this constant space complexity.

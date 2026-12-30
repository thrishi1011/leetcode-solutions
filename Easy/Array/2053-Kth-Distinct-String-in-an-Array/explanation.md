# Kth Distinct String in an Array

**Difficulty:** Easy | **Language:** Python3

# Kth Distinct String in an Array - Solution Explanation

### Approach Summary
The algorithm uses a two-pass strategy to identify the kth distinct string while maintaining the original order. In the first pass, we utilize a hash map (dictionary) to count the frequency of every string present in the input array. In the second pass, we iterate through the array once more, checking the frequency map for each string; if a string has a frequency of exactly one, we count it as a "distinct" string. The first string to reach the k-th count is returned, ensuring we respect the order of appearance as required.

### Step-by-Step Explanation

1.  **Count Frequencies:** We initialize an empty dictionary named `freq`. We iterate through the array `arr` and populate this dictionary. If a string is already in the dictionary, we increment its count; otherwise, we add it with an initial value of 1. By the end of this loop, we know exactly how many times every string appears in the input.
2.  **Filter and Identify:** After building the frequency map, we need to find the strings that appear exactly once. 
    *   *Note:* The provided code iterates through `freq.items()`. Because Python dictionaries (from version 3.7+) maintain insertion order, iterating through `freq` is equivalent to iterating through the strings in the order they first appeared in the original array.
3.  **Counting towards K:** We initialize a counter `cnt` at zero. As we iterate through the dictionary, whenever we encounter a string with a frequency of 1, we increment `cnt`. 
4.  **Completion:** If the value of `cnt` matches `k`, it means we have found the kth distinct string, and we return it immediately. If the loop completes without `cnt` reaching `k`, it means there are fewer than `k` distinct strings, and we return an empty string `""` as specified by the problem requirements.

### Complexity Analysis

*   **Time Complexity: O(N)**, where N is the total number of characters in the array. We iterate through the array once to build the hash map (O(N)), and then iterate through the map to find the kth distinct element (at most O(N)).
*   **Space Complexity: O(M)**, where M is the number of unique strings in the array. This is the space required to store the frequency dictionary. In the worst case, where all strings are unique, this is proportional to the size of the input array.

# Minimum Deletions for At Most K Distinct Characters

**Difficulty:** Easy | **Language:** C++

### Approach Summary
The goal of this problem is to reduce the number of distinct characters in a string to at most $k$ while minimizing the total number of deletions. To achieve this, we first calculate the frequency of every character present in the string. Because we want to minimize the number of deletions, we should prioritize removing characters that appear the fewest times. By sorting the frequencies of all unique characters in ascending order, we can greedily remove the characters with the smallest frequencies until the number of remaining distinct characters is equal to or less than $k$.

### Step-by-step Explanation

1.  **Count Frequencies:** We use a frequency array of size 26 (to represent letters 'a' through 'z') to tally how many times each character appears in the string. 
2.  **Isolate Unique Characters:** We iterate through the frequency array and collect the counts of only those characters that actually appear in the string (counts greater than zero). We store these counts in a list called `f`.
3.  **Sort Frequencies:** We sort the list of frequencies in ascending order. This puts the characters that are the "cheapest" to remove (those with the lowest frequency) at the front of the list.
4.  **Calculate Deletions:** 
    *   First, we determine how many distinct characters must be removed. If the total number of unique characters in the string is already less than or equal to $k$, no removals are needed. Otherwise, we must remove exactly `f.size() - k` characters.
    *   We then iterate through the first `remove` elements of our sorted list and sum their values. Because the list is sorted, this sum represents the minimum possible number of characters we need to delete to satisfy the condition.

### Complexity Analysis

*   **Time Complexity:** $O(N + A \log A)$, where $N$ is the length of the string and $A$ is the number of distinct characters (at most 26). We iterate through the string once to count frequencies $O(N)$, and then sort the unique character counts, which is at most $26 \log 26$, effectively constant time.
*   **Space Complexity:** $O(A)$, or $O(1)$. We use a frequency array of size 26 and a list to store counts, which is bounded by the constant number of lowercase English letters regardless of the input string length.

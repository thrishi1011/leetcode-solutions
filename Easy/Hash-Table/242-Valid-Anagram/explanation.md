# Valid Anagram

**Difficulty:** Easy | **Language:** C++

# Valid Anagram Solution Explanation

### Approach Summary
The problem asks us to determine if two strings contain the exact same characters with the same frequencies. Our approach uses frequency mapping: we count how many times each character appears in both strings and compare these counts. By storing these frequencies in hash maps (or arrays), we can determine if the strings are anagrams simply by checking if the two maps are identical.

### Step-by-Step Explanation

1.  **Identify the Requirement:** An anagram is defined by having the exact same characters in the same quantities, regardless of their order. Therefore, our primary goal is to count the occurrences of every letter in both string `s` and string `t`.
2.  **Initialize Data Structures:** We use two `unordered_map` objects (`f1` and `f2`). These act as frequency tables where the "key" is the character (represented as an integer offset from 'a') and the "value" is the number of times that character has appeared.
3.  **Count Characters:** We loop through each string. For every character found, we increment its corresponding value in the frequency map. For example, if we encounter 'a', we calculate `s[i] - 'a'`, which maps 'a' to 0, 'b' to 1, and so on. We then increment the count at that index.
4.  **Comparison:** After building the maps, we take advantage of the C++ `unordered_map` equality operator (`==`). This operator automatically checks if both maps have the same size and if every key-value pair in one map exists identically in the other. If they match, the strings are anagrams; otherwise, they are not.

### Complexity Analysis

*   **Time Complexity:** O(n + m), where `n` is the length of string `s` and `m` is the length of string `t`. We iterate through each string exactly once to build the frequency maps, and the comparison of two maps takes time proportional to the number of unique characters (at most 26 in this specific problem).
*   **Space Complexity:** O(1). While we use maps, the number of possible keys is limited to the 26 lowercase English letters. Since the number of entries in our maps will never exceed 26 regardless of the input string size, the space usage remains constant.

### Follow-up: Handling Unicode
If the inputs contained Unicode characters, the current solution would need minor adjustments:
1.  **Data Structure:** Using a simple array of size 26 would no longer work. We should continue using an `unordered_map` because it can handle a vast range of character codes.
2.  **Encoding:** Unicode characters can be represented by multiple bytes. We would need to ensure that the input string is processed as a sequence of wide characters or UTF-8 codepoints rather than simple 8-bit `char` types, ensuring that a single "character" (like an emoji or an accented letter) is counted as one unique unit.

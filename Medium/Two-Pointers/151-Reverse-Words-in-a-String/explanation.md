# Reverse Words in a String

**Difficulty:** Medium | **Language:** C++

# Reverse Words in a String - Solution Explanation

### Approach Summary
The core strategy is to isolate individual words from the input string by filtering out all extra spaces, storing these words in a collection (a vector), and then reconstructing the result by traversing that collection in reverse order. By iterating through the string and capturing sequences of non-space characters, we effectively strip away the leading, trailing, and redundant intermediate spaces while preserving the integrity of each word. Once the words are isolated, we join them together with a single space to form the final reversed sequence.

### Step-by-Step Explanation

1.  **Extracting the Words:** 
    We use a `temp` string to act as a buffer. As we iterate through each character of the input string `s`, we append non-space characters to `temp`. When we encounter a space, if `temp` already contains characters, it means we have reached the end of a word. We push that word into a vector called `words` and reset `temp` to be empty. This logic naturally ignores extra spaces because only non-empty strings are added to our list.

2.  **Handling the Final Word:** 
    Because a string might not end with a space, the loop might finish while the last word is still sitting inside the `temp` buffer. We add a final check after the loop to ensure that if `temp` still has content, it gets pushed into the `words` vector.

3.  **Constructing the Reversed String:** 
    Now that we have a clean list of words in their original order (e.g., `["the", "sky", "is", "blue"]`), we iterate backward from the last index of the vector to the first. We append each word followed by a space to our result string `ans`. 

4.  **Final Formatting:** 
    Because the loop appends a space after *every* word, we would end up with an unwanted trailing space. To keep the output clean, we stop the loop one word early (at the first word) and manually append that final word at the end without an extra space. This ensures the output adheres to the requirement of having only single spaces between words and no padding at the edges.

### Complexity Analysis

*   **Time Complexity: O(N)**
    We traverse the input string exactly once to extract the words, and then we traverse the resulting list of words once to build the output string. Since both operations are proportional to the number of characters in the input, the time complexity is linear.

*   **Space Complexity: O(N)**
    In the worst case, we store all characters of the input string in the `words` vector and the `ans` string. While this is efficient, it does require memory proportional to the size of the input to hold the processed words.

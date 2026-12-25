# Contains Duplicate

**Difficulty:** Easy | **Language:** C++

# Contains Duplicate: Solution Explanation

### Approach Summary
The most efficient way to solve this problem is to use a Hash Map (or a Hash Set) to keep track of the numbers we have encountered as we iterate through the array. By storing each number in the map, we can perform a quick lookup every time we visit a new index. If a number already exists in our map, we immediately know that a duplicate has been found and can return `true`. If we finish the entire loop without finding any existing entries in the map, it confirms that every element in the array is unique, and we return `false`.

### Step-by-Step Explanation

1.  **Initialize a Map:** We create an `unordered_map` called `mp`. This acts as our "memory" for the numbers we have already seen. In C++, an `unordered_map` is ideal because it allows us to check for the presence of a number in constant time on average.
2.  **Iterate through the array:** We use a `for` loop to look at every integer in the `nums` input one by one.
3.  **Track occurrences:** For every number we encounter, we increment its count in the map (`mp[nums[i]]++`). Think of this like putting a tick mark next to a number on a notepad.
4.  **Check for duplicates:** Immediately after incrementing the count, we look at the value associated with that number. If the count is greater than 1, it means we have seen this number before, which satisfies the condition for a "duplicate." As soon as this happens, we exit the function early and return `true`.
5.  **Final Result:** If the loop completes without ever hitting that `return true` statement, it means every number was only seen exactly once. Therefore, we reach the end of the function and return `false`.

### Complexity Analysis

*   **Time Complexity: O(n)**
    We traverse the array containing `n` elements exactly once. Because insertion and lookup operations in an `unordered_map` take constant time ($O(1)$) on average, the overall time complexity is linear relative to the size of the input.

*   **Space Complexity: O(n)**
    In the worst-case scenario (where all elements are distinct), we will store every single element of the array inside the `unordered_map`. Therefore, the space required grows linearly with the input size.

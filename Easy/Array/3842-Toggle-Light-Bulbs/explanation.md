# Toggle Light Bulbs

**Difficulty:** Easy | **Language:** cpp

# Toggle Light Bulbs Solution

### Approach
To solve this problem, we use a boolean array to track the state of 100 light bulbs. Since all bulbs start in the "off" state, we represent this with a boolean array initialized to `false`. We iterate through the provided input list, and for every bulb number we encounter, we flip its corresponding boolean value (from `false` to `true` or vice versa) using the NOT operator. After processing all inputs, we perform a single pass through our boolean array to collect all indices that remain in the `true` state into a result list.

### Step-by-step Explanation

1. **Initialize the Tracking Array**: We create a boolean vector named `state` of size 101. We use size 101 instead of 100 so that we can use the indices 1 through 100 directly to represent the bulb numbers, making the code more readable and avoiding "off-by-one" errors. All values are set to `false` by default, representing that every bulb starts as "off."
2. **Toggle the Bulbs**: We loop through every integer provided in the `bulbs` input array. For each number, we access the corresponding index in our `state` array. By setting `state[bulb] = !state[bulb]`, we effectively toggle the bulb: if it was `false` (off), it becomes `true` (on); if it was `true` (on), it becomes `false` (off). 
3. **Collect Results**: Once the loop finishes, we need to return the bulb numbers that are currently "on." We loop from 1 to 100. If `state[i]` is `true`, it means that bulb number `i` was toggled an odd number of times and is currently lit. We append these numbers to our `result` vector. Because we loop from 1 up to 100, the resulting list is naturally sorted in ascending order, satisfying the problem requirements.

### Complexity Analysis

*   **Time Complexity**: $O(N + M)$, where $N$ is the length of the `bulbs` array and $M$ is the number of light bulbs (100). We iterate through the input array once to toggle the states, and we iterate through the state array once to collect the final list.
*   **Space Complexity**: $O(M)$, where $M$ is 100. We use a fixed-size boolean array to track the states of the bulbs, which remains constant regardless of the size of the input array.

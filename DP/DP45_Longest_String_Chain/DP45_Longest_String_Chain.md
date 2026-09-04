# Longest String Chain

**Link:** [LeetCode - Longest String Chain](https://leetcode.com/problems/longest-string-chain/)

## Pattern
Dynamic Programming on Sorted Words (LIS variant)

## Approaches

### Brute Force (Recursion)
For each word, try removing each character and check if the result is in the set.

| | |
|---|---|
| **Time** | O(n * 26 * n) |
| **Space** | O(n) |

### Better (Memoization / Top-Down)
Sort words by length. State: `(index)`. For each word, try all predecessors.

```java
import java.util.*;

class Solution {
    public int longestStrChain(String[] words) {
        Set<String> wordSet = new HashSet<>(Arrays.asList(words));
        Map<String, Integer> dp = new HashMap<>();
        int maxChain = 1;
        for (String word : words) {
            maxChain = Math.max(maxChain, helper(word, wordSet, dp));
        }
        return maxChain;
    }

    private int helper(String word, Set<String> wordSet, Map<String, Integer> dp) {
        if (dp.containsKey(word)) return dp.get(word);
        int maxLen = 1;
        for (int i = 0; i < word.length(); i++) {
            String prev = word.substring(0, i) + word.substring(i + 1);
            if (wordSet.contains(prev)) {
                maxLen = Math.max(maxLen, 1 + helper(prev, wordSet, dp));
            }
        }
        dp.put(word, maxLen);
        return maxLen;
    }
}
```

| | |
|---|---|
| **Time** | O(n * L^2) where L = max word length |
| **Space** | O(n * L) |

### Optimized (Tabulation / Bottom-Up)
Sort words by length. `dp[word]` = longest chain ending at `word`. For each word, try removing each char.

```java
import java.util.*;

class Solution {
    public int longestStrChain(String[] words) {
        Set<String> wordSet = new HashSet<>(Arrays.asList(words));
        Map<String, Integer> dp = new HashMap<>();
        int maxChain = 1;
        for (String word : words) {
            dp.put(word, 1);
            for (int i = 0; i < word.length(); i++) {
                String prev = word.substring(0, i) + word.substring(i + 1);
                if (dp.containsKey(prev)) {
                    dp.put(word, Math.max(dp.get(word), dp.get(prev) + 1));
                }
            }
            maxChain = Math.max(maxChain, dp.get(word));
        }
        return maxChain;
    }
}
```

| | |
|---|---|
| **Time** | O(n * L^2) |
| **Space** | O(n) |

### Space Optimized
Already O(n) space. No further optimization possible.

| | |
|---|---|
| **Time** | O(n * L^2) |
| **Space** | O(n) |

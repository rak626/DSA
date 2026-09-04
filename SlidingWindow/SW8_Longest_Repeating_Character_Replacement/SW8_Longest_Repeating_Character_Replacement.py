class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        count = [0] * 26
        left = 0
        maxCount = 0
        maxLen = 0

        for right in range(len(s)):
            idx = ord(s[right]) - ord("A")
            count[idx] += 1
            maxCount = max(maxCount, count[idx])
            if right - left + 1 - maxCount > k:
                count[ord(s[left]) - ord("A")] -= 1
                left += 1
            maxLen = max(maxLen, right - left + 1)

        return maxLen

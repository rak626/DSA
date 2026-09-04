class Solution:
    def longestKSubstr(self, s: str, k: int) -> int:
        count = {}
        left = 0
        maxLen = -1

        for right in range(len(s)):
            count[s[right]] = count.get(s[right], 0) + 1
            while len(count) > k:
                leftChar = s[left]
                count[leftChar] -= 1
                if count[leftChar] == 0:
                    del count[leftChar]
                left += 1
            if len(count) == k:
                maxLen = max(maxLen, right - left + 1)

        return maxLen

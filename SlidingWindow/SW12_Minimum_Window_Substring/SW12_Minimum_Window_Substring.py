class Solution:
    def minWindow(self, s: str, t: str) -> str:
        if not s or not t or len(s) < len(t):
            return ""
        need = [0] * 128
        for c in t:
            need[ord(c)] += 1
        left = 0
        required = len(t)
        minLen = float("inf")
        minLeft = 0

        for right in range(len(s)):
            if need[ord(s[right])] > 0:
                required -= 1
            need[ord(s[right])] -= 1
            while required == 0:
                if right - left + 1 < minLen:
                    minLen = right - left + 1
                    minLeft = left
                need[ord(s[left])] += 1
                if need[ord(s[left])] > 0:
                    required += 1
                left += 1

        return "" if minLen == float("inf") else s[minLeft : minLeft + minLen]

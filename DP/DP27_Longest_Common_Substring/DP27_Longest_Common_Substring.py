class Solution:
    def longestCommonSubstr(self, s1: str, s2: str) -> int:
        m, n = len(s1), len(s2)
        prev = [0] * (n + 1)
        result = 0
        for i in range(1, m + 1):
            curr = [0] * (n + 1)
            for j in range(1, n + 1):
                if s1[i - 1] == s2[j - 1]:
                    curr[j] = 1 + prev[j - 1]
                    result = max(result, curr[j])
                else:
                    curr[j] = 0
            prev = curr
        return result

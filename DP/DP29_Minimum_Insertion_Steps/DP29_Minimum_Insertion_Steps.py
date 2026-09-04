class Solution:
    def minInsertions(self, s: str) -> int:
        rev = s[::-1]
        n = len(s)
        lps = self._lcs(s, rev)
        return n - lps

    def _lcs(self, a: str, b: str) -> int:
        m, n = len(a), len(b)
        prev = [0] * (n + 1)
        for i in range(1, m + 1):
            curr = [0] * (n + 1)
            for j in range(1, n + 1):
                if a[i - 1] == b[j - 1]:
                    curr[j] = 1 + prev[j - 1]
                else:
                    curr[j] = max(prev[j], curr[j - 1])
            prev = curr
        return prev[n]

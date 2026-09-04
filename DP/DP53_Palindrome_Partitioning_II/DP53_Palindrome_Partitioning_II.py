class Solution:
    def minCut(self, s: str) -> int:
        n: int = len(s)
        is_pal: list[list[bool]] = [[False] * n for _ in range(n)]
        cuts: list[int] = [0] * n
        for i in range(n):
            min_cut: int = i
            for j in range(i + 1):
                if s[j] == s[i] and (i - j < 2 or is_pal[j + 1][i - 1]):
                    is_pal[j][i] = True
                    min_cut = 0 if j == 0 else min(min_cut, cuts[j - 1] + 1)
            cuts[i] = min_cut
        return cuts[n - 1]

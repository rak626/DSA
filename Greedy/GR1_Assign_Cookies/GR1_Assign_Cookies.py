class Solution:
    def findContentChildren(self, g: list[int], s: list[int]) -> int:
        g.sort()
        s.sort()
        cnt = 0
        l = 0
        r = 0

        while r < len(g) and l < len(s):
            if s[l] >= g[r]:
                cnt += 1
                l += 1
                r += 1
            else:
                l += 1

        return cnt

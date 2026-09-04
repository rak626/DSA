class Solution:
    def solve(self, bt: list[int]) -> int:
        bt.sort()
        total_wait = 0
        elapsed = 0

        for i in range(len(bt)):
            total_wait += elapsed
            elapsed += bt[i]

        return total_wait // len(bt)

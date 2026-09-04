class Solution:
    def maxMeetings(self, n: int, start: list[int], end: list[int]) -> int:
        meetings = sorted(zip(start, end, range(n)), key=lambda x: (x[1], x[2]))

        count = 0
        last_end = -1

        for s, e, idx in meetings:
            if s > last_end:
                count += 1
                last_end = e

        return count

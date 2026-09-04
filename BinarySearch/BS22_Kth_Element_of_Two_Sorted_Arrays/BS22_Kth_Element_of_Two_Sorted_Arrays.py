class Solution:
    def kthElement(self, a: list[int], b: list[int], k: int) -> int:
        if len(a) > len(b):
            return self.kthElement(b, a, k)

        m, n = len(a), len(b)
        l, h = max(0, k - n), min(k, m)

        while l <= h:
            partA = (l + h) // 2
            partB = k - partA

            maxLeftA = float('-inf') if partA == 0 else a[partA - 1]
            minRightA = float('inf') if partA == m else a[partA]

            maxLeftB = float('-inf') if partB == 0 else b[partB - 1]
            minRightB = float('inf') if partB == n else b[partB]

            if maxLeftA <= minRightB and maxLeftB <= minRightA:
                return int(max(maxLeftA, maxLeftB))
            elif maxLeftA > minRightB:
                h = partA - 1
            else:
                l = partA + 1

        return -1

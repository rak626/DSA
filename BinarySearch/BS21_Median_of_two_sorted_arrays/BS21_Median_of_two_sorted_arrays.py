class Solution:
    def findMedianSortedArrays(self, nums1: List[int], nums2: List[int]) -> float:
        if len(nums1) > len(nums2):
            return self.findMedianSortedArrays(nums2, nums1)

        m, n = len(nums1), len(nums2)
        low, high = 0, m # binary search on smallest array

        while low <= high:
            partitionA = (low + high) // 2
            partitionB = ((m + n + 1) // 2) - partitionA

            maxLeftA = float('-inf') if partitionA == 0 else nums1[partitionA - 1]
            minRightA = float('inf') if partitionA == m else nums1[partitionA]

            maxLeftB = float('-inf') if partitionB == 0 else nums2[partitionB - 1]
            minRightB = float('inf') if partitionB == n else nums2[partitionB]

            if maxLeftA <= minRightB and maxLeftB <= minRightA:
                if (m + n) % 2 == 1:
                    return float(max(maxLeftA, maxLeftB))
                else:
                    return float((max(maxLeftA,maxLeftB) + min(minRightA , minRightB)) / 2)
            elif maxLeftA > minRightB:
                high = partitionA - 1
            else:
                low = partitionA + 1

        return 0.0

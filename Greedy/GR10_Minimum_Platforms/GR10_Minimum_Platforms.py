class Solution:
    def findPlatform(self, arr: list[int], dep: list[int], n: int) -> int:
        arr.sort()
        dep.sort()

        platforms = 1
        result = 1
        i = 1
        j = 0

        while i < n and j < n:
            if arr[i] <= dep[j]:
                platforms += 1
                i += 1
            else:
                platforms -= 1
                j += 1
            result = max(result, platforms)

        return result

class Solution:
    def rowWithMax1s(self, arr: list[list[int]]) -> int:
        def first_one(row: list[int]) -> int:
            l, h = 0, len(row) - 1
            while l <= h:
                mid = (l + h) // 2
                if row[mid] == 1:
                    h = mid - 1
                else:
                    l = mid + 1
            return l if l < len(row) and row[l] == 1 else -1

        max_row = -1
        cols = len(arr[0])
        for i in range(len(arr)):
            idx = first_one(arr[i])
            if idx != -1 and (max_row == -1 or idx < first_one(arr[max_row])):
                max_row = i
        return max_row

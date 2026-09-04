from typing import List

class Solution:
    def previousSmallerElement(self, arr: List[int]) -> List[int]:
        result = []
        stack = []
        
        for num in arr:
            while stack and stack[-1] >= num:
                stack.pop()
            result.append(stack[-1] if stack else -1)
            stack.append(num)
        
        return result
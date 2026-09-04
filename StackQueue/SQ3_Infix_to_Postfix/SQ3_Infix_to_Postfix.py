from typing import List

class Solution:
    def infixToPostfix(self, s: str) -> str:
        precedence = {'+': 1, '-': 1, '*': 2, '/': 2, '^': 3}
        result = []
        stack = []
        
        for c in s:
            if c.isalnum():
                result.append(c)
            elif c == '(':
                stack.append(c)
            elif c == ')':
                while stack and stack[-1] != '(':
                    result.append(stack.pop())
                stack.pop()
            else:
                while stack and stack[-1] != '(' and precedence.get(stack[-1], 0) >= precedence[c]:
                    result.append(stack.pop())
                stack.append(c)
        
        while stack:
            result.append(stack.pop())
        
        return ''.join(result)
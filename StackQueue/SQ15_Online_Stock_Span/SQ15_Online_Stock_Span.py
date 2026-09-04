from typing import List

class StockSpanner:
    def __init__(self):
        self.stack = []
        self.index = 0
    
    def next(self, price: int) -> int:
        while self.stack and self.stack[-1][1] <= price:
            self.stack.pop()
        span = self.index + 1 if not self.stack else self.index - self.stack[-1][0]
        self.stack.append((self.index, price))
        self.index += 1
        return span
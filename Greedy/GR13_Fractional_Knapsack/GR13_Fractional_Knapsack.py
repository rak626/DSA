class Solution:
    def fractionalKnapsack(self, val: list[int], wt: list[int], n: int, capacity: int) -> float:
        items = sorted(
            zip(val, wt), key=lambda x: x[0] / x[1], reverse=True
        )

        total_value = 0.0

        for v, w in items:
            if capacity >= w:
                total_value += v
                capacity -= w
            else:
                total_value += (v / w) * capacity
                break

        return total_value

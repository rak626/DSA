class Solution:
    def totalFruit(self, fruits: list[int]) -> int:
        count = {}
        left = 0
        maxFruits = 0

        for right in range(len(fruits)):
            count[fruits[right]] = count.get(fruits[right], 0) + 1
            while len(count) > 2:
                leftFruit = fruits[left]
                count[leftFruit] -= 1
                if count[leftFruit] == 0:
                    del count[leftFruit]
                left += 1
            maxFruits = max(maxFruits, right - left + 1)

        return maxFruits

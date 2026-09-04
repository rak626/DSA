class Solution:
    def JobScheduling(self, Jobs: list, n: int) -> list:
        Jobs.sort(key=lambda x: x.profit, reverse=True)
        max_deadline = max(job.deadline for job in Jobs)

        slot = [-1] * (max_deadline + 1)

        count = 0
        profit = 0

        for job in Jobs:
            for j in range(job.deadline, 0, -1):
                if slot[j] == -1:
                    slot[j] = job.id
                    count += 1
                    profit += job.profit
                    break

        return [count, profit]

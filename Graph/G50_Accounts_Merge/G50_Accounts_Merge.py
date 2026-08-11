from utils.DisjointSet import DisjointSet


class Solution:
    def accountsMerge(self, accounts: list[list[str]]) -> list[list[str]]:
        dsu = DisjointSet(len(accounts))
        email_to_index = {}
        for i, account in enumerate(accounts):
            for email in account[1:]:
                if email in email_to_index:
                    dsu.union(i, email_to_index[email])
                else:
                    email_to_index[email] = i

        # Group emails by their root
        email_groups = {}
        for email, index in email_to_index.items():
            root = dsu.find(index)
            if root not in email_groups:
                email_groups[root] = []
            email_groups[root].append(email)

        # Build the result
        result = []
        for root, emails in email_groups.items():
            name = accounts[root][0]
            result.append([name] + sorted(emails))
        return result

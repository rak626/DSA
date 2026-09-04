class Solution:
    def longestStrChain(self, words: list[str]) -> int:
        word_set: set[str] = set(words)
        dp: dict[str, int] = {}
        max_chain: int = 1
        for word in words:
            dp[word] = 1
            for i in range(len(word)):
                prev: str = word[:i] + word[i + 1:]
                if prev in dp:
                    dp[word] = max(dp[word], dp[prev] + 1)
            max_chain = max(max_chain, dp[word])
        return max_chain

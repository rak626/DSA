# T3 - Find the Longest String with All Prefixes (GFG)

## Pattern: Trie with All-Prefix Check

## Approach
- Insert all words: O(n*m) where m is avg word length
- Check: O(n*m)

Insert all, then find longest word where every prefix is a valid word.
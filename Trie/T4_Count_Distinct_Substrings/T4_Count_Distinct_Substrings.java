class TrieNode {
    TrieNode[] children = new TrieNode[26];
}

class Solution {
    private TrieNode root = new TrieNode();
    
    public int countDistinctSubstrings(String s) {
        int count = 0;
        
        for (int start = 0; start < s.length(); start++) {
            TrieNode node = root;
            for (int end = start; end < s.length(); end++) {
                int index = s.charAt(end) - 'a';
                if (node.children[index] == null) {
                    node.children[index] = new TrieNode();
                    count++;
                }
                node = node.children[index];
            }
        }
        
        return count;
    }
}
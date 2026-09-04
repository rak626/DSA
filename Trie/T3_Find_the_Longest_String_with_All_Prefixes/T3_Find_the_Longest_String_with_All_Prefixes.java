import java.util.*;

class TrieNode {
    TrieNode[] children = new TrieNode[26];
    boolean isEnd = false;
}

class Solution {
    private TrieNode root = new TrieNode();
    
    public String longestString(String[] words) {
        for (String word : words) {
            insert(word);
        }
        
        String result = "";
        for (String word : words) {
            if (hasAllPrefixes(word) && word.length() > result.length()) {
                result = word;
            }
        }
        
        return result;
    }
    
    private void insert(String word) {
        TrieNode node = root;
        for (char c : word.toCharArray()) {
            int index = c - 'a';
            if (node.children[index] == null) {
                node.children[index] = new TrieNode();
            }
            node = node.children[index];
        }
        node.isEnd = true;
    }
    
    private boolean hasAllPrefixes(String word) {
        TrieNode node = root;
        for (char c : word.toCharArray()) {
            int index = c - 'a';
            node = node.children[index];
            if (!node.isEnd) return false;
        }
        return true;
    }
}
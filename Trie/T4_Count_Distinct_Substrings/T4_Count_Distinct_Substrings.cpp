class TrieNode {
public:
    TrieNode* children[26];
    TrieNode() {
        for (int i = 0; i < 26; i++) children[i] = nullptr;
    }
};

class Solution {
public:
    int countDistinctSubstrings(string s) {
        TrieNode* root = new TrieNode();
        int count = 0;
        
        for (int start = 0; start < s.size(); start++) {
            TrieNode* node = root;
            for (int end = start; end < s.size(); end++) {
                int index = s[end] - 'a';
                if (!node->children[index]) {
                    node->children[index] = new TrieNode();
                    count++;
                }
                node = node->children[index];
            }
        }
        
        return count;
    }
};
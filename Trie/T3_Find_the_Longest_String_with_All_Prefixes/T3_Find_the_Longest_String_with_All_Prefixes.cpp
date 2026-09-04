class TrieNode {
public:
    TrieNode* children[26];
    bool isEnd;
    TrieNode() {
        for (int i = 0; i < 26; i++) children[i] = nullptr;
        isEnd = false;
    }
};

class Solution {
    TrieNode* root;
public:
    string longestString(vector<string>& words) {
        root = new TrieNode();
        for (string& word : words) {
            insert(word);
        }
        
        string result = "";
        for (string& word : words) {
            if (hasAllPrefixes(word) && word.size() > result.size()) {
                result = word;
            }
        }
        
        return result;
    }
    
    void insert(string& word) {
        TrieNode* node = root;
        for (char c : word) {
            int index = c - 'a';
            if (!node->children[index]) {
                node->children[index] = new TrieNode();
            }
            node = node->children[index];
        }
        node->isEnd = true;
    }
    
    bool hasAllPrefixes(string& word) {
        TrieNode* node = root;
        for (char c : word) {
            int index = c - 'a';
            node = node->children[index];
            if (!node->isEnd) return false;
        }
        return true;
    }
};
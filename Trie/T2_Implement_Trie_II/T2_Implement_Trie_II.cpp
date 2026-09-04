class TrieNode {
public:
    TrieNode* children[26];
    int count;
    int endCount;
    TrieNode() {
        for (int i = 0; i < 26; i++) children[i] = nullptr;
        count = 0;
        endCount = 0;
    }
};

class Trie {
    TrieNode* root;
public:
    Trie() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* node = root;
        for (char c : word) {
            int index = c - 'a';
            if (!node->children[index]) {
                node->children[index] = new TrieNode();
            }
            node = node->children[index];
            node->count++;
        }
        node->endCount++;
    }
    
    int countWordsEqualTo(string word) {
        TrieNode* node = root;
        for (char c : word) {
            int index = c - 'a';
            if (!node->children[index]) return 0;
            node = node->children[index];
        }
        return node->endCount;
    }
    
    int countWordsStartingWith(string prefix) {
        TrieNode* node = root;
        for (char c : prefix) {
            int index = c - 'a';
            if (!node->children[index]) return 0;
            node = node->children[index];
        }
        return node->count;
    }
    
    void erase(string word) {
        TrieNode* node = root;
        for (char c : word) {
            int index = c - 'a';
            node = node->children[index];
            node->count--;
        }
        node->endCount--;
    }
};
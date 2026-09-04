class BitTrieNode {
public:
    BitTrieNode* children[2];
    BitTrieNode() {
        children[0] = nullptr;
        children[1] = nullptr;
    }
};

class BitPrerequisites {
    BitTrieNode* root;
public:
    BitPrerequisites() {
        root = new BitTrieNode();
    }
    
    void insert(int num) {
        BitTrieNode* node = root;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            if (!node->children[bit]) {
                node->children[bit] = new BitTrieNode();
            }
            node = node->children[bit];
        }
    }
    
    int maxXor(int num) {
        BitTrieNode* node = root;
        int result = 0;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            int wanted = 1 - bit;
            if (node->children[wanted]) {
                result |= (1 << i);
                node = node->children[wanted];
            } else {
                node = node->children[bit];
            }
        }
        return result;
    }
};
class BitTrieNode {
public:
    BitTrieNode* children[2];
    BitTrieNode() {
        children[0] = nullptr;
        children[1] = nullptr;
    }
};

class Solution {
    BitTrieNode* root;
public:
    int findMaximumXOR(vector<int>& nums) {
        root = new BitTrieNode();
        
        for (int num : nums) {
            insert(num);
        }
        
        int maxXor = 0;
        for (int num : nums) {
            maxXor = max(maxXor, queryMaxXor(num));
        }
        
        return maxXor;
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
    
    int queryMaxXor(int num) {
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
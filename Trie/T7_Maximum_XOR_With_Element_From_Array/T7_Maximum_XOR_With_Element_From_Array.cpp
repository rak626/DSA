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
    vector<int> maximizeXor(vector<int>& nums, vector<vector<int>>& queries) {
        sort(nums.begin(), nums.end());
        
        int m = queries.size();
        vector<int> order(m);
        for (int i = 0; i < m; i++) order[i] = i;
        sort(order.begin(), order.end(), [&](int a, int b) {
            return queries[a][1] < queries[b][1];
        });
        
        root = new BitTrieNode();
        vector<int> result(m);
        int idx = 0;
        
        for (int qi : order) {
            int x = queries[qi][0];
            int limit = queries[qi][1];
            
            while (idx < nums.size() && nums[idx] <= limit) {
                insert(nums[idx]);
                idx++;
            }
            
            result[qi] = (!root->children[0] && !root->children[1]) ? -1 : queryMaxXor(x);
        }
        
        return result;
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
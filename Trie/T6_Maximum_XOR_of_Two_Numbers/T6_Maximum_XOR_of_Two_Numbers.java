class BitTrieNode {
    BitTrieNode[] children = new BitTrieNode[2];
}

class Solution {
    private BitTrieNode root = new BitTrieNode();
    
    public int findMaximumXOR(int[] nums) {
        for (int num : nums) {
            insert(num);
        }
        
        int maxXor = 0;
        for (int num : nums) {
            maxXor = Math.max(maxXor, queryMaxXor(num));
        }
        
        return maxXor;
    }
    
    private void insert(int num) {
        BitTrieNode node = root;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            if (node.children[bit] == null) {
                node.children[bit] = new BitTrieNode();
            }
            node = node.children[bit];
        }
    }
    
    private int queryMaxXor(int num) {
        BitTrieNode node = root;
        int result = 0;
        for (int i = 31; i >= 0; i--) {
            int bit = (num >> i) & 1;
            int wanted = 1 - bit;
            if (node.children[wanted] != null) {
                result |= (1 << i);
                node = node.children[wanted];
            } else {
                node = node.children[bit];
            }
        }
        return result;
    }
}
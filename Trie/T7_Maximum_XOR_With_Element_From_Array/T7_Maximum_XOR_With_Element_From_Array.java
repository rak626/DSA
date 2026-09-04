import java.util.*;

class BitTrieNode {
    BitTrieNode[] children = new BitTrieNode[2];
}

class Solution {
    private BitTrieNode root = new BitTrieNode();
    
    public int[] maximizeXor(int[] nums, int[][] queries) {
        Arrays.sort(nums);
        
        int m = queries.length;
        Integer[] indices = new Integer[m];
        for (int i = 0; i < m; i++) indices[i] = i;
        Arrays.sort(indices, (a, b) -> queries[a][1] - queries[b][1]);
        
        int[] result = new int[m];
        int idx = 0;
        
        for (int qi : indices) {
            int x = queries[qi][0];
            int limit = queries[qi][1];
            
            while (idx < nums.length && nums[idx] <= limit) {
                insert(nums[idx]);
                idx++;
            }
            
            result[qi] = root.children[0] == null && root.children[1] == null ? -1 : queryMaxXor(x);
        }
        
        return result;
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
class TreeNode {
    int val;
    TreeNode left;
    TreeNode right;
    TreeNode() {}
    TreeNode(int val) { this.val = val; }
    TreeNode(int val, TreeNode left, TreeNode right) {
        this.val = val;
        this.left = left;
        this.right = right;
    }
}

class Info {
    int size, min, max;
    boolean isBST;
    Info(int size, int min, int max, boolean isBST) {
        this.size = size;
        this.min = min;
        this.max = max;
        this.isBST = isBST;
    }
}

class Solution {
    private int largestSize = 0;
    
    public int largestBST(TreeNode root) {
        if (root == null) return 0;
        largestBSTHelper(root);
        return largestSize;
    }
    
    private Info largestBSTHelper(TreeNode node) {
        if (node == null) {
            return new Info(0, Integer.MAX_VALUE, Integer.MIN_VALUE, true);
        }
        
        Info left = largestBSTHelper(node.left);
        Info right = largestBSTHelper(node.right);
        
        if (left.isBST && right.isBST && 
            node.val > left.max && node.val < right.min) {
            int size = left.size + right.size + 1;
            largestSize = Math.max(largestSize, size);
            return new Info(size, Math.min(node.val, left.min), 
                           Math.max(node.val, right.max), true);
        }
        
        return new Info(left.size + right.size + 1, Integer.MIN_VALUE, 
                       Integer.MAX_VALUE, false);
    }
}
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

class Solution {
    private boolean changed = true;
    
    public void childrenSumTree(TreeNode root) {
        if (root == null) return;
        
        if (root.left != null && root.right != null) {
            int sum = root.left.val + root.right.val;
            if (sum > root.val) {
                root.val = sum;
            } else {
                if (root.left != null) root.left.val = root.val - (root.right != null ? root.right.val : 0);
                if (root.right != null) root.right.val = root.val - (root.left != null ? root.left.val : 0);
            }
        } else if (root.left != null) {
            if (root.left.val > root.val) root.val = root.left.val;
            else root.left.val = root.val;
        } else if (root.right != null) {
            if (root.right.val > root.val) root.val = root.right.val;
            else root.right.val = root.val;
        }
        
        childrenSumTree(root.left);
        childrenSumTree(root.right);
        
        int total = 0;
        if (root.left != null) total += root.left.val;
        if (root.right != null) total += root.right.val;
        if (total > 0) root.val = total;
    }
}

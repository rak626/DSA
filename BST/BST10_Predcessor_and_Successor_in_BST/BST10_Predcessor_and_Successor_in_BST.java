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
    public int[] predecessorSuccessor(TreeNode root, int key) {
        int pre = -1, succ = -1;
        TreeNode curr = root;
        
        while (curr != null) {
            if (curr.val <= key) {
                curr = curr.right;
            } else {
                succ = curr.val;
                curr = curr.left;
            }
        }
        
        curr = root;
        while (curr != null) {
            if (curr.val >= key) {
                curr = curr.left;
            } else {
                pre = curr.val;
                curr = curr.right;
            }
        }
        
        return new int[]{pre, succ};
    }
}
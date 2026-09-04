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
    public int ceil(TreeNode root, int x) {
        int ceil = -1;
        while (root != null) {
            if (root.val == x) {
                ceil = root.val;
                return ceil;
            }
            if (x < root.val) {
                ceil = root.val;
                root = root.left;
            } else {
                root = root.right;
            }
        }
        return ceil;
    }
}

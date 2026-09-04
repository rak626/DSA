struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    void childrenSumTree(TreeNode* root) {
        if (!root) return;
        
        if (root->left && root->right) {
            int total = root->left->val + root->right->val;
            if (total > root->val) {
                root->val = total;
            } else {
                if (root->left) root->left->val = root->val - (root->right ? root->right->val : 0);
                if (root->right) root->right->val = root->val - (root->left ? root->left->val : 0);
            }
        } else if (root->left) {
            if (root->left->val > root->val) root->val = root->left->val;
            else root->left->val = root->val;
        } else if (root->right) {
            if (root->right->val > root->val) root->val = root->right->val;
            else root->right->val = root->val;
        }
        
        childrenSumTree(root->left);
        childrenSumTree(root->right);
        
        int total = 0;
        if (root->left) total += root->left->val;
        if (root->right) total += root->right->val;
        if (total > 0) root->val = total;
    }
};

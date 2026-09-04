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
    vector<int> predecessorSuccessor(TreeNode* root, int key) {
        int pre = -1, succ = -1;
        TreeNode* curr = root;
        
        while (curr) {
            if (curr->val <= key) {
                curr = curr->right;
            } else {
                succ = curr->val;
                curr = curr->left;
            }
        }
        
        curr = root;
        while (curr) {
            if (curr->val >= key) {
                curr = curr->left;
            } else {
                pre = curr->val;
                curr = curr->right;
            }
        }
        
        return {pre, succ};
    }
};
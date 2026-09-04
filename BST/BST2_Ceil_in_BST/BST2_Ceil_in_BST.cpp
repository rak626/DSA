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
    int ceil(TreeNode* root, int x) {
        int ceilVal = -1;
        while (root) {
            if (root->val == x) {
                ceilVal = root->val;
                return ceilVal;
            }
            if (x < root->val) {
                ceilVal = root->val;
                root = root->left;
            } else {
                root = root->right;
            }
        }
        return ceilVal;
    }
};

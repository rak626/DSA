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
    int floor(TreeNode* root, int x) {
        int floorVal = -1;
        while (root) {
            if (root->val == x) {
                floorVal = root->val;
                return floorVal;
            }
            if (x < root->val) {
                root = root->left;
            } else {
                floorVal = root->val;
                root = root->right;
            }
        }
        return floorVal;
    }
};

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
    unordered_map<TreeNode*, TreeNode*> parent;
    TreeNode* startNode;
public:
    void buildParentMap(TreeNode* node, TreeNode* par, int start) {
        if (!node) return;
        if (node->val == start) startNode = node;
        parent[node] = par;
        buildParentMap(node->left, node, start);
        buildParentMap(node->right, node, start);
    }
    
    int amountOfTime(TreeNode* root, int start) {
        buildParentMap(root, nullptr, start);
        
        queue<TreeNode*> q;
        unordered_set<TreeNode*> visited;
        q.push(startNode);
        visited.insert(startNode);
        
        int time = -1;
        while (!q.empty()) {
            int size = q.size();
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front();
                q.pop();
                vector<TreeNode*> neighbors = {node->left, node->right, parent[node]};
                for (TreeNode* nb : neighbors) {
                    if (nb && visited.find(nb) == visited.end()) {
                        q.push(nb);
                        visited.insert(nb);
                    }
                }
            }
            time++;
        }
        
        return time;
    }
};

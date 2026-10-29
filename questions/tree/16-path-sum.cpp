using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    bool hasPath(TreeNode* node, long long remaining) {
        if (!node) return false;
        remaining -= node->val;
        if (!node->left && !node->right) return remaining == 0;
        return hasPath(node->left, remaining) || hasPath(node->right, remaining);
    }

public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        return hasPath(root, targetSum);
    }
};
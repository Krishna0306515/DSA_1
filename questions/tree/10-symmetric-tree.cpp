#include <queue>
#include <utility>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    bool isSymmetric(TreeNode* root) {
        if (!root) return true;
        queue<pair<TreeNode*, TreeNode*>> nodes;
        nodes.push({root->left, root->right});
        while (!nodes.empty()) {
            TreeNode* left = nodes.front().first;
            TreeNode* right = nodes.front().second;
            nodes.pop();
            if (!left && !right) continue;
            if (!left || !right || left->val != right->val) return false;
            nodes.push({left->left, right->right});
            nodes.push({left->right, right->left});
        }
        return true;
    }
};
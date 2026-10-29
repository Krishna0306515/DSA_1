#include <algorithm>
#include <cstdlib>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    int height(TreeNode* node) {
        if (!node) return 0;
        int leftHeight = height(node->left);
        if (leftHeight == -1) return -1;
        int rightHeight = height(node->right);
        if (rightHeight == -1 || abs(leftHeight - rightHeight) > 1) return -1;
        return 1 + max(leftHeight, rightHeight);
    }

public:
    bool isBalanced(TreeNode* root) {
        return height(root) != -1;
    }
};
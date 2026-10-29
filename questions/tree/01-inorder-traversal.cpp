#include <vector>
#include <stack>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    void inorderRecursive(TreeNode* node, vector<int>& result) {
        if (!node) return;
        inorderRecursive(node->left, result);
        result.push_back(node->val);
        inorderRecursive(node->right, result);
    }

public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> result;
        stack<TreeNode*> nodes;
        TreeNode* current = root;
        while (current || !nodes.empty()) {
            while (current) {
                nodes.push(current);
                current = current->left;
            }
            current = nodes.top();
            nodes.pop();
            result.push_back(current->val);
            current = current->right;
        }
        return result;
    }

    vector<int> inorderTraversalRecursive(TreeNode* root) {
        vector<int> result;
        inorderRecursive(root, result);
        return result;
    }
};
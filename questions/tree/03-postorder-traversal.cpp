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
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> result;
        if (!root) return result;
        stack<TreeNode*> nodes;
        TreeNode* current = root;
        TreeNode* lastVisited = nullptr;
        while (current || !nodes.empty()) {
            if (current) {
                nodes.push(current);
                current = current->left;
            } else {
                TreeNode* node = nodes.top();
                if (node->right && lastVisited != node->right) {
                    current = node->right;
                } else {
                    result.push_back(node->val);
                    lastVisited = node;
                    nodes.pop();
                }
            }
        }
        return result;
    }
};
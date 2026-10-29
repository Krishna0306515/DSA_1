#include <unordered_map>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    TreeNode* build(const vector<int>& preorder, int preStart, int preEnd,
                    int inStart, int inEnd, const unordered_map<int, int>& inorderIndex) {
        if (preStart > preEnd || inStart > inEnd) return nullptr;
        int rootValue = preorder[preStart];
        int rootIndex = inorderIndex.at(rootValue);
        int leftSize = rootIndex - inStart;
        TreeNode* root = new TreeNode(rootValue);
        root->left = build(preorder, preStart + 1, preStart + leftSize,
                           inStart, rootIndex - 1, inorderIndex);
        root->right = build(preorder, preStart + leftSize + 1, preEnd,
                            rootIndex + 1, inEnd, inorderIndex);
        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.empty() || preorder.size() != inorder.size()) return nullptr;
        unordered_map<int, int> inorderIndex;
        for (int i = 0; i < static_cast<int>(inorder.size()); ++i) inorderIndex[inorder[i]] = i;
        return build(preorder, 0, static_cast<int>(preorder.size()) - 1,
                     0, static_cast<int>(inorder.size()) - 1, inorderIndex);
    }
};
#include <algorithm>
#include <climits>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
    long long best;

    long long maxGain(TreeNode* node) {
        if (!node) return 0;
        long long leftGain = max(0LL, maxGain(node->left));
        long long rightGain = max(0LL, maxGain(node->right));
        best = max(best, static_cast<long long>(node->val) + leftGain + rightGain);
        return static_cast<long long>(node->val) + max(leftGain, rightGain);
    }

public:
    int maxPathSum(TreeNode* root) {
        best = LLONG_MIN;
        maxGain(root);
        return static_cast<int>(best);
    }
};
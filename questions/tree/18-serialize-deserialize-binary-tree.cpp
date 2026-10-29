#include <queue>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Codec {
public:
    string serialize(TreeNode* root) {
        if (!root) return "#";
        queue<TreeNode*> nodes;
        nodes.push(root);
        string result;
        while (!nodes.empty()) {
            TreeNode* node = nodes.front();
            nodes.pop();
            if (!result.empty()) result += ',';
            if (!node) {
                result += '#';
            } else {
                result += to_string(node->val);
                nodes.push(node->left);
                nodes.push(node->right);
            }
        }
        return result;
    }

    TreeNode* deserialize(const string& data) {
        if (data.empty() || data == "#") return nullptr;
        vector<string> tokens;
        string token;
        stringstream stream(data);
        while (getline(stream, token, ',')) tokens.push_back(token);
        if (tokens.empty() || tokens[0] == "#") return nullptr;
        TreeNode* root = new TreeNode(stoi(tokens[0]));
        queue<TreeNode*> nodes;
        nodes.push(root);
        size_t index = 1;
        while (!nodes.empty() && index < tokens.size()) {
            TreeNode* parent = nodes.front();
            nodes.pop();
            if (tokens[index] != "#") {
                parent->left = new TreeNode(stoi(tokens[index]));
                nodes.push(parent->left);
            }
            ++index;
            if (index < tokens.size() && tokens[index] != "#") {
                parent->right = new TreeNode(stoi(tokens[index]));
                nodes.push(parent->right);
            }
            ++index;
        }
        return root;
    }
};
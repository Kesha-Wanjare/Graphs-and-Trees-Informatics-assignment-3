/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void DFSJuniornew(TreeNode* node, string s, vector<string>& output) {
        if (node == nullptr) return;
        s += to_string(node->val);

        if (node->left == nullptr && node->right == nullptr) {
            output.push_back(s);
            return;
        }s += "->";
        DFSJuniornew(node->left, s, output);
        DFSJuniornew(node->right, s, output);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> output;
        DFSJuniornew(root, "", output);
        return output;
    }
};
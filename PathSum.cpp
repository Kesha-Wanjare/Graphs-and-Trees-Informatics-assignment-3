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
    void DFSJunior(TreeNode* node, long long sum, bool& verdict, int& targetSum){
            sum += node->val;
            if(node->left != nullptr){
                DFSJunior(node->left, sum, verdict, targetSum);
            }if(node->right != nullptr){
                DFSJunior(node->right, sum, verdict, targetSum);
            }if(node->left == nullptr && node->right == nullptr){
                if(sum == targetSum){
                    verdict = true;
                }
                sum -= node->val;
            }
        }
    bool hasPathSum(TreeNode* root, int targetSum) {
        bool verdict = false;
        long long sum = 0;
        if(root != nullptr){
            DFSJunior(root, sum, verdict, targetSum);
        }return verdict;
    }
};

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
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) {
            return nullptr;
        }
        if (root->left == nullptr && root->right == nullptr) {
            // Both are null, return as is.
            return root;
        } else {
            // At least one is not null, switch them
            TreeNode* oldLeft = root->left;
            TreeNode* oldright = root->right;

            root->left = invertTree(oldright);
            root->right = invertTree(oldLeft);
        }
        return root;
    }
};

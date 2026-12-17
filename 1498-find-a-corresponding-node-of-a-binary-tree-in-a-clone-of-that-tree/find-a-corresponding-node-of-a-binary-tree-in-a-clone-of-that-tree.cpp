/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    void helper(TreeNode* root, TreeNode* target, TreeNode* &ans) {
        if (root->val == target->val) {
            ans = root;
            return;
        }
        
        if (root->left != NULL) {
            helper(root->left, target, ans);
        }
        if (root->right != NULL && ans == NULL) {
            helper(root->right, target, ans);
        }
    }

    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        TreeNode* ans = NULL;
        helper(cloned, target, ans);
        return ans;
    }
};
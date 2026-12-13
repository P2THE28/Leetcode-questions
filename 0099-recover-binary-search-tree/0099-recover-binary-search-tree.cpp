/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* pre = NULL;
    TreeNode* first = NULL;
    TreeNode* second = NULL;
    void inorder(TreeNode* root) {
        if (root == NULL)
            return;
        inorder(root->left);
        if (pre != NULL && (pre->val > root->val)) {
            if (first == NULL)
                first = pre;
            second = root;
        }
        pre = root;
        inorder(root->right);
        return;
    }
    void recoverTree(TreeNode* root) {
        inorder(root);
        int data = first->val;
        first->val = second->val;
        second->val = data;
    }
};
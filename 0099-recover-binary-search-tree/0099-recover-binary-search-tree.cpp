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
    TreeNode* IP(TreeNode* root) {
        TreeNode* temp = root->left;
        
        return temp;
    }
    void recoverTree(TreeNode* root) {
        TreeNode* pre = NULL;
        TreeNode* first = NULL;
        TreeNode* second = NULL;

        TreeNode* curr = root;

        while (curr != NULL) {
            if (curr->left == NULL) {
                if (pre != NULL && pre->val > curr->val) {
                    if (first == NULL)
                        first = pre;
                    second = curr;
                }
                pre = curr;
                curr = curr->right;
            } else {
                TreeNode* ip = curr->left ;
                while (ip->right != NULL && ip->right != curr) ip = ip->right;

                if (ip->right == NULL) {
                    ip->right = curr;
                    curr = curr->left;
                } else {
                    ip->right = NULL;
                    if (pre != NULL && pre->val > curr->val) {
                        if (first == NULL)
                            first = pre;
                        second = curr;
                    }
                    pre = curr;
                    curr = curr->right;
                }
            }
        }

        int temp = first->val;
        first->val = second->val;
        second->val = temp;

        return;
    }
};
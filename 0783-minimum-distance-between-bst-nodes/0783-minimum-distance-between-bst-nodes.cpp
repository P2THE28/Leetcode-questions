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
    int minval = INT_MAX ;
    int last_num=-1 ; 
    void inorder(TreeNode* root){
        if(root==NULL) return ; 
        inorder(root->left) ; 
        if(last_num!=-1) minval = min(minval , root->val - last_num) ; 
        last_num = root->val ; 
        inorder(root->right) ;
    }
    int minDiffInBST(TreeNode* root) {
        inorder(root) ; 
        return minval ; 
    }
};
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
// brute force 
    TreeNode* build(TreeNode* root , int key){
        if(root==NULL) return new TreeNode(key) ; 
        TreeNode* newNode = new TreeNode(key) ; 
        if(root->val > key ) root->left = build(root->left , key ) ; 
        if(root->val < key ) root->right= build(root->right , key) ; 
        return root ;   
    }

    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode* root = NULL ; 
        for(int i : preorder){
            root=build(root,i) ; 
        }
        return root ; 
    }
};
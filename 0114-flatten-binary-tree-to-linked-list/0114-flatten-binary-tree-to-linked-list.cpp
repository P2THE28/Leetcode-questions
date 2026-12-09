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
    // ==============MY thinking======================//
    // TreeNode* Left_right_most(TreeNode* root){
    //     TreeNode* temp = root->left ; 
    //     while(temp->right!=NULL){
    //         temp = temp->right ; 
    //     }
    //     return temp ; 
    // }
    // void flatten(TreeNode* root) {
    //     if(root==NULL ||(root->left == NULL && root->right == NULL)){
    //         return;
    //     }
    //     if(root->left != NULL){
    //         TreeNode* temp = Left_right_most(root) ; 
    //         temp->right = root->right ; 
    //         root->right = root->left ; 
    //         root->left = NULL ; 
    //     }
    //     flatten(root->right) ; 
    //     return ; 
    // }



    //===================Another Appraoch====================//
    TreeNode* NR = NULL ; 
    void flatten(TreeNode* root) {
        if(root==NULL) return ; 
        flatten(root->right) ;
        flatten(root->left) ; 
        root -> left = NULL ; 
        root -> right = NR ; 
        NR = root ; 
    }
};
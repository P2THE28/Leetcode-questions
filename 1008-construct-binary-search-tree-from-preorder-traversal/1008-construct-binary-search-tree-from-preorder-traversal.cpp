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
    //bound approach 
    TreeNode* build(vector<int>& preorder , int& idx , int Ubound){
        if(idx>= preorder.size() || preorder[idx] > Ubound) return NULL ; 
        TreeNode* newNode = new TreeNode(preorder[idx]) ; 
        idx++;
        newNode->left = build(preorder,idx , newNode->val) ; 
        newNode->right = build(preorder,idx , Ubound) ; 
        return newNode ; 
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int idx = 0 ; 
        return build(preorder,idx,INT_MAX) ; 
    }
};
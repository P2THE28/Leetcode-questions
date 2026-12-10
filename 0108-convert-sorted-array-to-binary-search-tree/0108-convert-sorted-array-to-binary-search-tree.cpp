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
    TreeNode* balanced_bst(vector<int>& nums , int st , int end){
        int mid = st+(end-st)/2 ; 
        TreeNode* root = NULL ;  
        if(mid>-1 && mid <=end) {
            root = new TreeNode(nums[mid]) ;
        }
        if(mid>st) root->left = balanced_bst(nums,st,mid-1) ; 
        if(mid<end) root->right = balanced_bst(nums,mid+1 ,end) ; 
        return root ; 
    }

    TreeNode* sortedArrayToBST(vector<int>& nums) {
        return balanced_bst(nums,0,nums.size()-1) ; 
    }
};
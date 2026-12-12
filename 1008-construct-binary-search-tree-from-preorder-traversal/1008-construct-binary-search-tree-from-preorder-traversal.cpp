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
    int search_idx(vector<int> & inorder , int key , int st , int end){
        for(int i = st ; i <= end ; i++){
            if(inorder[i]==key) return i ; 
        }
        return -1 ; 
    }

    TreeNode* buildBST(vector<int> & preorder , int &id ,  vector<int> & inorder,  int st , int end ){
        if(st>end) return NULL ; 
        int idx = search_idx(inorder,preorder[id],st , end) ;
        if(idx==-1) return NULL ; 
        TreeNode* newNode = new TreeNode(preorder[id]) ;
        id++;
        if(id<preorder.size()){
            newNode->left = buildBST(preorder,id,inorder,st , idx -1 ) ; 
            newNode->right = buildBST(preorder,id,inorder, idx+1 , end) ; 
        }
        return newNode ; 
    }
    
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        vector<int> inorder = preorder ; 
        sort(inorder.begin(),inorder.end()) ; 
        int id = 0 ; 
        return buildBST(preorder , id , inorder , 0 , preorder.size()-1) ; 
    }
};
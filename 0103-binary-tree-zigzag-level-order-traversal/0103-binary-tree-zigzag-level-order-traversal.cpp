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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans ; 
        if(root==NULL) return ans ; 
        deque<TreeNode*> q ;
        q.push_front(root) ; 
        q.push_front(NULL) ; 
        vector<int> arr ; 
        bool o = 0 ; 
        while(!q.empty()){
            TreeNode* parent ; 
            if(o==1){
                parent = q.front() ; 
                q.pop_front() ; 
                if(parent==NULL){
                    if(!q.empty()){
                        q.push_front(NULL) ; 
                        o = o^1 ; 
                    }
                    ans.push_back(arr) ; 
                    arr.clear() ; 
                    continue ; 
                }
                arr.push_back(parent->val) ; 
                if(parent->right!= NULL) q.push_back(parent->right) ; 
                if(parent->left != NULL) q.push_back(parent->left) ; 
            }else{
                parent = q.back() ; 
                q.pop_back() ; 
                if(parent==NULL){
                    if(!q.empty()){
                        q.push_back(NULL) ; 
                        o = o^1 ; 
                    }
                    ans.push_back(arr) ; 
                    arr.clear() ; 
                    continue ; 
                }
                arr.push_back(parent->val) ; 
                if(parent->left != NULL) q.push_front(parent->left) ; 
                if(parent->right!= NULL) q.push_front(parent->right) ; 
                
            }
        }
        return ans ; 
    }
};
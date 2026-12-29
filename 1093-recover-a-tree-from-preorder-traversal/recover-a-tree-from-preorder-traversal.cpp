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
    int idx = 0 ; 
    TreeNode* helper( TreeNode* root , string & traversal , int before_cnt){
        if( idx>= traversal.length() )return nullptr; 
        int temp = idx  ; 
        int after_cnt = 0 ; 
        while( idx < traversal.length() && traversal[idx] == '-'){after_cnt++ ; idx++;  }
        
        if( after_cnt != before_cnt+ 1){
            idx = temp ; 
            return nullptr ; 
        }
        int val = 0;
        while( idx< traversal.length() && isdigit( traversal[idx] )){
            val = val*10 + traversal[idx]- '0' ; 
            idx++ ; 
        }
        root = new TreeNode( val ) ; 
        root->left = helper( root->left , traversal ,after_cnt  ) ; 
        root->right = helper( root->right , traversal , after_cnt ) ; 
        return root  ;
    }
    TreeNode* recoverFromPreorder(string traversal) {
        idx = 0 ; 
        return helper( nullptr , traversal , -1 ) ; 
      

    }
};
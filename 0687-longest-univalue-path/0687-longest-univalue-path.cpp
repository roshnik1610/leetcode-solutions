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
    int lone(TreeNode* root, int & len){
        if(root==nullptr){ return 0;} int lef=0, ref=0;
        
        if(root->left!=nullptr && root->val==root->left->val){
            lef= 1+ lone(root->left, len);
        }
        else{ 
            if(root->left!=nullptr){
            lone(root->left,len);}
        }
        if(root->right!=nullptr && root->val==root->right->val){
            ref= 1+ lone(root->right, len);
        }
          else{ 
            if(root->right!=nullptr){
            lone(root->right,len);}
        }
        len= max(len,(lef +ref));
        return max(lef ,ref);


    }
    int longestUnivaluePath(TreeNode* root) {
        int len=0;
        if(root==nullptr){ return 0;}
        lone(root,len);
      
               return len;
    }
};
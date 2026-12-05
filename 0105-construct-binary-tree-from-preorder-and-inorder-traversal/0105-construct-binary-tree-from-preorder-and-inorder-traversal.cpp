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
    TreeNode* build(vector<int> & preorder, int instart,  int inend, int &preind, unordered_map<int, int> & mp){
        if( instart>inend){ return nullptr;}

     int element= preorder[preind];
     int pos= mp[element];
     preind++;
     TreeNode* root= new TreeNode( element);
     root->left= build(preorder,instart,pos-1,preind,mp);
     root->right= build(preorder,pos+1, inend, preind, mp);
     return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> mp;
        for( int i=0; i<inorder.size(); i++){
            mp[inorder[i]]=i;
        }
     int preind=0;
       TreeNode* root= build(preorder,0,inorder.size()-1,preind,mp);
        return root;
    }
};
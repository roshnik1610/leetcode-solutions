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
    int sume(TreeNode* root, int &sum){
        if(root==nullptr){ return 0;}
      
        
        
       int leftcon= sume(root->left,sum);
        int rightcon= sume(root->right,sum);
        int left= max(0,leftcon);
        int right= max(0,rightcon);
         sum= max(sum,root->val+left+right);
        return root->val+ max(left,right);
    }
    int maxPathSum(TreeNode* root) {
        if(root==nullptr){ return 0;}
        int sum=INT_MIN;
        sume(root,sum);
     
     
       return sum;
    }
};
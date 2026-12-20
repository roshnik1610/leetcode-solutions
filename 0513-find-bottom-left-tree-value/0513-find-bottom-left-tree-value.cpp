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
    int bottomleft(TreeNode* root){
        queue<TreeNode*> q;
        q.push(root); int left;
        while(!q.empty()){
            left= q.front()->val;
             int size= q.size();
            for( int i=0; i<size; i++){
                TreeNode* curr= q.front(); q.pop();
                if(curr->left){
                    q.push(curr->left);
                }
                if(curr->right){
                    q.push(curr->right);
                }
            }

        }
        return left;
    }
    int findBottomLeftValue(TreeNode* root) {
        if(root==nullptr){ return 0;}
        int ans= bottomleft(root);
        return ans;
    }
};
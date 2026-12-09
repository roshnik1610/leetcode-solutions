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
    int maxwidth(TreeNode* root, queue<pair<TreeNode*, long long >>&q  ){
        q.push({root,0});long long ans=0;
        while(!q.empty()){
           long long f= q.front().second;
            int size= q.size();
            long long last=0;
           
            for( int i=0; i<size; i++){
                 auto p= q.front();
                 long long curr= p.second-f;
                 last=curr;

                 q.pop();
            TreeNode* r= p.first;
            long long ind= p.second;
           
                if(r->left){
                    q.push({r->left, 2*curr+1});
                }
                 if(r->right){
                    q.push({r->right, 2* curr+2});
                }
            }
            ans= max(ans, (last+1));}
        
        return ans;
    }
    int widthOfBinaryTree(TreeNode* root) {
     queue<pair<TreeNode*, long long>>q;
     int ans= maxwidth(root,q);
     return ans;   
    }
};
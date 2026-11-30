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
    void order( TreeNode* root, queue<TreeNode*> &ans, vector<vector<int>>& sol){
     if(root==nullptr){ return;}
     
     ans.push(root); 
    while(!ans.empty()){
        vector<int> dir;
        int size= ans.size();
        while(size!=0){
    dir.push_back(ans.front()->val);
    TreeNode* rep= ans.front();
    ans.pop();
    if(rep->left){
        ans.push(rep->left);
    }
    if(rep->right){
    ans.push(rep->right);
    
    }
    size--;}
    sol.push_back(dir);
    }
    
    }
    vector<vector<int>> levelOrder(TreeNode* root) {
      queue<TreeNode*> ans; vector<vector<int>> sol;
      order(root, ans,sol);
      return sol;  
    }
};
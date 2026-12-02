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

    void sum(TreeNode* root,long long currsum,int targetSum, int &count,unordered_map<long long, int> &mp){
        if(root==nullptr){
            return ;
        }
        currsum= currsum+root->val;
        long long required= currsum-targetSum;
        if(mp.find(required)!=mp.end()){
            count= count+mp[required];

        }
        mp[currsum]++;
        sum(root->left,currsum,targetSum,count,mp);
        sum(root->right,currsum,targetSum,count,mp);
        mp[currsum]--;

    }
    int pathSum(TreeNode* root, int targetSum) {
        if(root==nullptr){return 0;}
        int count=0;
       unordered_map<long long, int>mp;
       mp[0]=1;
       sum(root,0,targetSum,count, mp);
        return count;
    }
};
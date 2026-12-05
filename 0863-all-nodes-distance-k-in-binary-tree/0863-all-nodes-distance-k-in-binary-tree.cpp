/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void parent(TreeNode* root, unordered_map<TreeNode*, TreeNode*> &mp){
        if(root==nullptr){ return;}
        if(root->left){
            mp[root->left]= root;
            parent(root->left,mp);
        }
        if(root->right){
            mp[root->right]=root;
            parent(root->right,mp);
        }
    }
    void solve( TreeNode* root, TreeNode* target, int k,unordered_map<TreeNode*, TreeNode*> & mp, vector<int> & ans){
queue<TreeNode*> q;

unordered_set<TreeNode*> visited;
q.push(target);
visited.insert(target);
while(!q.empty() && k>0){
    int a= q.size();
    for( int i=0; i<a; i++){
    TreeNode* ele= q.front();q.pop();
    if(mp.find(ele)!=mp.end() && !visited.count(mp[ele])){
        q.push(mp[ele]);
        visited.insert(mp[ele]);
    }
    if(ele->left && !visited.count(ele->left)){
        q.push(ele->left);
        visited.insert(ele->left);
    }
    if(ele->right && !visited.count(ele->right)){
        q.push(ele->right);
        visited.insert(ele->right);
    }}
    k--;

}
while(!q.empty()){
    ans.push_back(q.front()->val);
    q.pop();
}

    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
     unordered_map<TreeNode*, TreeNode*> mp;
     parent(root,mp);  
vector<int> ans;
solve(root, target, k, mp, ans);
return ans;
    }
};
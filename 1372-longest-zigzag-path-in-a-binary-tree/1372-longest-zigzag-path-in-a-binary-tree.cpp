class Solution {
public:
    pair<int,int> solve(TreeNode* root, int &ans) {
        if(root == nullptr) {
            return {-1, -1};
        }
        auto left = solve(root->left, ans);
        auto right = solve(root->right, ans);
        int l = 1 + left.second;
        int r = 1 + right.first;
        ans = max(ans, max(l, r));
        return {l, r};
    }

    int longestZigZag(TreeNode* root) {
        int ans = 0;
        solve(root, ans);
        return ans;
    }
};
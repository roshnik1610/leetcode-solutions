class Solution {
public:
    TreeNode* find(TreeNode* root,int key){
        if(root==nullptr)return nullptr;
        if(root->val==key)return root;
        if(key<root->val)return find(root->left,key);
        return find(root->right,key);
    }

    TreeNode* inordersucc(TreeNode* node){
        if(node->left==nullptr)return node;
        return inordersucc(node->left);
    }

    TreeNode* deleteNode(TreeNode* root,int key){
        if(root==nullptr)return nullptr;

        if(root->val<key){
            root->right=deleteNode(root->right,key);
        }
        else if(root->val>key){
            root->left=deleteNode(root->left,key);
        }
        else{
            if(root->left==nullptr){
                TreeNode* temp=root->right;
                delete root;
                return temp;
            }
            if(root->right==nullptr){
                TreeNode* temp=root->left;
                delete root;
                return temp;
            }
            TreeNode* inc=inordersucc(root->right);
            root->val=inc->val;
            root->right=deleteNode(root->right,inc->val);
        }
        return root;
    }
};
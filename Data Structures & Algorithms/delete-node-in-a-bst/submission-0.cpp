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
    TreeNode *mvn(TreeNode *root){
        TreeNode *temp = root;
        while(temp->left)
            temp = temp->left;
        return temp;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root)
            return root;
        if(root->val<key)
            root->right = deleteNode(root->right,key);
        else if(root->val>key)
            root->left = deleteNode(root->left,key);
        else{
            if(!root->left && !root->right)
                return NULL;
            if(!root->left){
                root = root->right;
                return root;
            }
            else if(!root->right){
                root = root->left;
                return root;
            }
            TreeNode *t = mvn(root->right);
            root->val = t->val;
            root->right = deleteNode(root->right,t->val);
        }
        return root;
    }
};
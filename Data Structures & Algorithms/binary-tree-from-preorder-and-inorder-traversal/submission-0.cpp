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
    int find(vector<int>a,int k){
        for(int i = 0;i<a.size();i++)
            if(a[i]==k)
                return i;
        return -1;
    }
    TreeNode *build(vector<int>&preorder,vector<int>&inorder,int &i,int st,int en){
        if(st>en)
            return nullptr;
        TreeNode *root = new TreeNode(preorder[i]);
        int k = find(inorder,preorder[i]);
        i++;
        root->left = build(preorder,inorder,i,st,k-1);
        root->right = build(preorder,inorder,i,k+1,en);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int i = 0,st = 0,en = preorder.size()-1;
        return build(preorder,inorder,i,st,en);
    }
};

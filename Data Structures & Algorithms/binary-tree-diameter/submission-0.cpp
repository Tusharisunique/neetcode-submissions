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
private:
    int dia = INT_MIN;
    int depth(TreeNode* root){
        if(!root) return 0;
        int r = 1 + depth(root->right);
        int l = 1 + depth(root->left);
        return (r>l)? r:l;
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root) return 0;
        diameterOfBinaryTree(root->left);
        diameterOfBinaryTree(root->right);
        int r = 1 + depth(root->right);
        int l = 1 + depth(root->left);
        int res = r + l - 2;
        dia = max(res,dia);
        return dia;
    }
};

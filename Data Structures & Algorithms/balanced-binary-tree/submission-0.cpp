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
    int height(TreeNode* n){
        if(!n) return 0;
        int left = height(n->left);
        int right = height(n->right);

        return 1 + max(left,right);
    }
    bool isBalanced(TreeNode* root) {
        if(root==nullptr)return true;

        int l = height(root->left);
        int r = height(root->right);
        if(std::abs(l-r) > 1) return false;
        return isBalanced(root->left) && isBalanced(root->right);
    }
};

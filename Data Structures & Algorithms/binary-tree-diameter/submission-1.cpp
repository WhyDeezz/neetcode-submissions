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
    int heightOfBinaryTree(TreeNode* root){
        if(root == nullptr) return 0;
        return(max(heightOfBinaryTree(root->left),heightOfBinaryTree(root->right))+1);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        if (root == nullptr) return 0;

        int left = heightOfBinaryTree(root->left);
        int right = heightOfBinaryTree(root->right);

        int throughRoot = left + right;

        int leftDiameter = diameterOfBinaryTree(root->left);
        int rightDiameter = diameterOfBinaryTree(root->right);

        return max({throughRoot, leftDiameter, rightDiameter});
    }
};

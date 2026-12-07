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
    int dfs(TreeNode* root , int maxi){
        int value;
        if(root == nullptr) return 0;
        if(root->val >= maxi) value = 1;
        else value = 0;
        maxi = max(maxi,root->val);
        value += dfs(root->left,maxi);
        value += dfs(root->right,maxi);
        return value;

    }
    int goodNodes(TreeNode* root) {
        return dfs(root,root->val);

        
    }
};

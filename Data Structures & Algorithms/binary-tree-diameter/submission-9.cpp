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
    int diameterOfBinaryTree(TreeNode* root) {
        int diameter = 0;
        getDiameter(root, diameter);

        return diameter;
    }

    int getDiameter(TreeNode* root, int& diameter) {
        if (!root) return 0;

        int left = getDiameter(root->left, diameter);
        int right = getDiameter(root->right, diameter);

        diameter = max(left+right, diameter);

        return max(left, right)+1;
    }
};

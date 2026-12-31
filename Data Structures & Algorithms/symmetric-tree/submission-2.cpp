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
    bool isSymmetric(TreeNode* root) {
        if (!root) return true;

        queue<pair<TreeNode*, TreeNode*>> q;
        q.push({root->left, root->right});
        while (!q.empty()) {
            pair<TreeNode*, TreeNode*> curr = q.front();

            q.pop();

            TreeNode* leftChild = curr.first;
            TreeNode* rightChild = curr.second;

            if (!leftChild && !rightChild) continue;

            if (!leftChild || !rightChild || leftChild->val != rightChild->val) return false;

            q.push({leftChild->left, rightChild->right});
            q.push({leftChild->right, rightChild->left});
        }

        return true;
    }
};

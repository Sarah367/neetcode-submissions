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
        
        // [9, 4, 4, null, 7, 7, null]

        if (!root) {
            return false;
        }

        vector<pair<TreeNode*, TreeNode*>> pending;
        pending.push_back({root->left, root->right});

        while (!pending.empty()) {
            pair<TreeNode*, TreeNode*> curr = pending.back();
            pending.pop_back();

            TreeNode* leftChild = curr.first;
            TreeNode* rightChild = curr.second;

            if (!leftChild && !rightChild) {
                continue;
            }

            if (!leftChild && rightChild || leftChild && !rightChild || leftChild->val != rightChild->val) return false;

            pending.push_back({leftChild->left, rightChild->right});

            pending.push_back({leftChild->right, rightChild->left});
        }

        return true;

    }
};

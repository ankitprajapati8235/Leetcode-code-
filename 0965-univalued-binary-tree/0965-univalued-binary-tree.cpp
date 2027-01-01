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
    bool rec(TreeNode* curr, int value) {
        if(curr == NULL) {
            return true;
        }

        if(curr->val != value) {
            return false;
        }

        bool leftSubtree = rec(curr->left, value);
        bool rightSubtree = rec(curr->right, value);

        if(leftSubtree && rightSubtree) {
            return true;
        } else {
            return false;
        }
    }
    bool isUnivalTree(TreeNode* root) {
        return rec(root, root->val);
    }
};